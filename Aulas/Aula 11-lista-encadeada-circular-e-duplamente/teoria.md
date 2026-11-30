
# Lista encadeada circular:

Uma lista em que o último nó aponta para o início novamente.

Para criar uma struct de uma lista circular é exatamente a mesma coisa de uma lista encadeada.

```c
typedef struct lista {
    int dado;
    Lista *prox;
}Lista;
```

## Inicalizando:

Exatamente a mesma forma.

```c
Lista* inicializa(void){
    return NULL;

    // Utilizando na main na main:
    // li = incializa();
}
```

## Inserindo:

Na seguinte função, o início (li) sempre aponta para o último elemento inserido.

```c
Lista* insere(Lista* li, int info){
    Lista* no = (Lista*) malloc(sizeof(Lista));
    no->info = info;
    no->prox = NULL;

    if (li == NULL){
        no->prox = no;
        li = no;
    } else {
        no->prox = li->prox;
        li->prox = no;
    }

    return no;
}
```

## Imprimindo:

```c
void imprime(Lista* li){
    Lista* aux = li;
    if (li == NULL){
        printf("Lista vazia \n");
        return;
    }

    // Com while
    aux = aux->prox;
    while (aux != li){
        printf("%d ", aux->info);
        aux = aux->prox;
    }

    print(li->info);

    // com do while
    do {
        printf("%d ", aux->info);
        aux = aux->prox;
    } while (aux != li)
}
```

## Buscando um elemento:
```c
Lista* busca(Lista* li, int info){
    if (li == NULL) return NULL;

    Lista* aux = li;
    do {
        aux = aux->prox;
        if (aux->info == info){
            return aux;
        }
    } while (aux != n);

    return NULL;
}
```

## Removendo de uma lista com um único elemento:

free na lista e atribui NULL;

## Removendo um específico.

```c
Lista* removeC(Lista* li, int info){
    Lista* ant = NULL;
    Lista* p = li;
    int achou = 0;

    if (p == NULL) return NULL;

    do {
        ant = p;
        p = p->prox;
        if (p->info == info){
            achou = 1;
            break;
        }
    } while (p != li);

    if (!achou) { return li; }
    else {
        if (p->prox == p) {
            free(p);
            return NULL;
        }

        if (p == li){
            ant->prox = p->prox;
            li = ant;
        } else {
            ant->prox = p->prox;
        }

        free(p);
        return li;
    }
}

```

## Removendo a Lista inteira:

```c
Lista* freeListaC(Lista* li){
    if (li == NULL) return NULL;

    Lista* atual = li->prox;
    li->prox = NULL; // Transforma em uma lista encadeada simples;

    while (atual != NULL){
        Lista* aux = atual->prox;
        free(atual);
        atual = aux;
    }

    return atual; // Retorna NULL
}
```


# Lista duplamente encadeada:

É uma lista encadeada em que há um ponteiro para o anterior.

## Struct de uma lista duplamente encadeada:

```c
typedef struct listaD {
    int info;
    Lista* prox;
    Lista* ant;
}ListaD;
```

> **E para a lista circular duplamente encadeada?**   
> Exatamente a mesma estrutura

<br>

## Vantagens das listas:

- Maior flexibilidade;
- Conjunto com tamanho variável, pode crescer ou diminuir conforme o sistema necessite;
- Evita desperdício de memória;
- Elementos podem ser removidos e inseridos em posições específicas.