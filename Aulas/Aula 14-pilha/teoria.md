
# Pilha:

## O que é:

Uma sequência de elementos onde você só pode acessor o último elemento.

Aplicação prática de, _"O primeiro a entrar é o último a sair"_

Ou seja, _"O último que entra é o primeiro que sai"_

## Pilha de dados:
- Lista LIFO:
- **Inserir:** Sempre no fim da lista;
- **Remover:** Sempre no fim da pilha;

## Quando é útil:
- Inverter elementos: basta inserir e depois buscar.
- O desfazer de aplicativos.
- Fazer cálculos (a precedência das operações).

## Implementação da pilha estática:

Uma forma é utilizando struct:

```c
struct pilha {
    int dado[TAM]; // O vetor de dados
    int topo;      // Armazena a posição do topo;
}
```

Há duas funções:

`push`: adiciona ao fim;
`pop`: remove o último;

# Pilha:

## push:
Inserir no início;

## pop:
Remover o primeiro;

## Percorrer:
Igual à lista, percorr-se enquanto `p != NULL`

## Liberar:
Chamar várias vezes o `pop`

Ou percorrer e liberar
