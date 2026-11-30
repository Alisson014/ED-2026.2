/**
 * Crie uma struct para descrever restaurantes. Os campos devem armazenar o nome
 * do restaurante, o endereço, o tipo de comida (brasileira, chinesa, francesa, italiana,
 * japonesa, etc) e uma nota para a cozinha (entre 0 e 5). Crie uma lista encadeada
 * com esta struct e escreva um programa que:
 * a) Insira um novo restaurante na lista;
 * b) Liste todos os restaurantes na tela;
 * c) Liste os restaurantes com cozinha com nota superior a um determinado valor, determinado pelo usuário;
 * d) Liste todos os restaurantes com determinado tipo de comida, determinado pelo usuário.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct restaurante Restaurante;

struct restaurante {
    char nome[50];
    char endereco[100];
    char tipo_comida[30];
    int  nota_cozinha;
    Restaurante* prox;
};

Restaurante* restaurante_factory(char nome[50], char endereco[100], char tipo_comida[30], int nota_cozinha){
    Restaurante* res = (Restaurante*)malloc(sizeof(Restaurante));
    strcpy(res->endereco, endereco);
    strcpy(res->nome, nome);
    strcpy(res->tipo_comida, tipo_comida);
    res->nota_cozinha = nota_cozinha;
    res->prox = NULL;

    return res;
}



// (a) Inserir um novo restaurante - inicializa e insere na última posição
Restaurante* insere(Restaurante* lista, char nome[50], char endereco[100], char tipo_comida[30], int nota_cozinha){
    // Valida a nota
    if (nota_cozinha < 0 || nota_cozinha > 5){
        printf("Nota inválida");
        return lista;
    }

    // Cria um restaurante;
    Restaurante* res = restaurante_factory(nome, endereco, tipo_comida, nota_cozinha);
    
    // Inserindo o primeiro
    if (lista == NULL){
        return res;
    }

    // Encontra o último
    Restaurante* ultimo = lista;
    while (ultimo->prox != NULL) ultimo = ultimo->prox;

    ultimo->prox = res;
    return lista;
}

void print_rest(Restaurante* res){
    printf(" >>> Restaurante %s\n", res->nome);
    printf(" > Nota: %d\n", res->nota_cozinha);
    printf(" > Endereco: %s\n", res->endereco);
    printf(" > Tipo de Comida: %s\n", res->tipo_comida);
}

// (b) Listar todos os restaurantes
void imprime_lista_restaurante(Restaurante* lista){
    printf("<< Restaurantes disponiveis >>\n\n");

    Restaurante* aux = lista;
    while (aux != NULL){
        print_rest(aux);
        printf("\n");
        aux = aux->prox;
    }
}

// (c) Listar por nota
void listar_por_nota(Restaurante* lista, int nota){
    int achou = 0;

    printf("<< Restaurantes com nota superior a %d\n\n", nota);

    Restaurante* aux = lista;
    while(aux != NULL){
        if (aux->nota_cozinha > nota){
            achou = 1;
            print_rest(aux);
            printf("\n");
        }
        aux = aux->prox;
    }

    if (!achou){
        printf(":: Nenhum restaurante encontrado ::\n");
    }
}

// (d) Listar por tipo de comida
void listar_por_tipo_comida(Restaurante* lista, char tipo_comida[30]){
    int achou = 0;
    printf("<< Restaurantes com comida %s >>\n\n", tipo_comida);

    Restaurante* aux = lista;
    while (aux != NULL){
        if (strcmp(aux->tipo_comida, tipo_comida)==0){
            print_rest(aux);
            printf("\n");
            achou = 1;
        }
        aux = aux->prox;
    }

    if (!achou){
        printf(":: Nenhum restaurante encontrado ::\n");
    }
}

Restaurante* liberar_memoria(Restaurante* lista){
    if (lista == NULL) return NULL;

    Restaurante* no = lista;
    Restaurante* aux;

    while (no != NULL){
        aux = no->prox;
        free(no);
        no = aux;
    }

    return NULL;
}

void menu(){
    printf("\n------------    Menu    ------------\n");
    printf(">>> Adicionar restaurante: 1\n");
    printf(">>> Exibir todos: 2\n");
    printf(">>> Exibir por nota: 3\n");
    printf(">>> Exibir por tipo de comida: 4\n");
    printf(">>> Sair: 0\n\n");
}

void limpar_tela(void) {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

int main(void){
    int acao;
    Restaurante* Lista = NULL;
    char continuar;

    char nome[50];
    char endereco[100];
    char tipo_comida[30];
    int nota_cozinha;
    int c; // Limpa o buffer da entrada

    do {
        menu();
        printf(">>> Comando: ");
        scanf("%d", &acao);

        switch (acao) {
        case 1:

            printf("\n<< Defina as informacoes do restaurante: >>\n");
            printf(">> Digite nome: ");
            // Limpa o '\n' que sobrou no buffer de entrada
            while ((c = getchar()) != '\n' && c != EOF);

            fgets(nome, sizeof(nome), stdin);
            nome[strcspn(nome, "\n")] = '\0'; // Remove o '\n' do final do nome

            printf(">> Digite endereco: ");
            fgets(endereco, sizeof(endereco), stdin); // Recomendado no lugar de scanf para aceitar espaços
            endereco[strcspn(endereco, "\n")] = '\0';

            printf(">> Digite tipo de comida: ");
            fgets(tipo_comida, sizeof(tipo_comida), stdin);
            tipo_comida[strcspn(tipo_comida, "\n")] = '\0';

            printf(">> Digite nota da cozinha: ");
            scanf("%d", &nota_cozinha);

            while (nota_cozinha < 0 || nota_cozinha > 5){
                printf(" !! Nota invalida !!");
                printf(">> Digite nota da cozinha: ");
                scanf("%d", &nota_cozinha);
            }

            Lista = insere(Lista, nome, endereco, tipo_comida, nota_cozinha);
            break;
        
        case 2:
            imprime_lista_restaurante(Lista);
            break;
        
        case 3:
            printf("\n>> Digite nota da cozinha: ");
            scanf("%d", &nota_cozinha);

            while (nota_cozinha < 0 || nota_cozinha > 5){
                printf(" !! Nota invalida !!");
                printf(">> Digite nota da cozinha: ");
                scanf("%d", &nota_cozinha);
            }

            listar_por_nota(Lista, nota_cozinha);

            break;
        
        case 4:
            printf("\n>> Digite tipo de comida: ");
            
            while ((c = getchar()) != '\n' && c != EOF); // Limpa o buffer antes do fgets
            fgets(tipo_comida, sizeof(tipo_comida), stdin);
            tipo_comida[strcspn(tipo_comida, "\n")] = '\0';

            listar_por_tipo_comida(Lista, tipo_comida);

            break;

        case 0:
            liberar_memoria(Lista);

            break;

        default:
            printf(" !! Comando invalido !!\n");
            break;
        }

        printf("\n>>> Digite [c] para continuar: ");

        while ((c = getchar()) != '\n' && c != EOF);

        scanf("%c", &continuar);

        limpar_tela();

    } while (acao != 0 );

    printf("\n\n --- Sistema Encerrado ---\n\n");

    return 0;
}