# Fila:

São estruturas de dados que armazenam or elementos em um formato sequêncial.

_FIFO_

O primeiro elemento que entra é o primeiro a sair.

## Adicionar:
Sempre no início.

## Remover:
Sempre o primeiro.

## Fila estática:
Implementar em vetor.

```c

struct fila {
    int info[TAM];
    int fim;
}
```

### Operações básicas:
- **Inicializar:** fim = -1;

```c

```

- **Inserir:**
```c
int inserir(Fila* f, int valor){
    if (!fila_cheia(f)){
        f->fim ++;
        f->info[f->fim] = valor;
        return 1;
    } else {
        return 0;
    }
}
```

- **Remover:** sempre o primeiro.
_Sempre que um for removido, é necessário deslocar todos os demais elementos._

```c
int remover(Fila* f){
    int valor, i;

    if (!fila_vazia(f)){
        valor = f->info[0];
        for (i=0; i < f->fim; i++){
            f->info[i] = f->info[i+];
        }

        
    }
}
```