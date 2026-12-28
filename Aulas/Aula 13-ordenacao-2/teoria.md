
# Algoritmos de ordenação:

## Merge sort:

A ideia é dividir para conquistar

- Pode ser recursivo ou iterativo:

### Forma recursiva:
- Composto por duas funções:
- `mergeSort`: divide a lista
- `merge`: combina as duas metades

**MergeSort:**
```c
// Será implementado posteriormente
```

**Merge:**
```c
// Será implementado posteriormente
```

**Vantagens:**
- Toda execução é de **O(N Log N)**
- É estável: não altera a ordem dos dados

**Desvantagens:**
- Possui gasto extra de espaço;
- Mais complexo;

<br>

## Quick Sort:
Também conhecido como ordenação por partição.
- Também é recursivo;
- Se baseia em dividir para conquistar (mas a divisão é baseada no pivô);

Consiste em rearranjar o array usando um valor como pivo:
- Menores que o pivo ficam à esquerda;
- Maiores que o pivo ficam à direita;

Utiliza duas funções:
- `quickSort`: divide os dados em arrays cada vez menores;
- `particiona`: calcula o pivô e rearranja os dados;

**quickSort:**
```c
// Será implementado posteriormente
```

**particiona:**
```c
// Será implementado posteriormente
```

- Melhor e médio casos: **O(N Log N)**;
- Pior caso: **O(N²)**

**Desvantagens:**
- Instável;

### Como escolher o pivô:
- **Pivo aleatório:** sortear um aleatório;
- **Mediana de três:** entre o primeiro, o do meio e o último.
- **Pivô central** usar a posição central.

# Ordenação de Vetor de struct

## Relembrando:
- A ordenação é baseaa em uma chave
- A chave de ordenação é o campo do item utilizado.

_**Resumo:** você defini um campo que servirá como chave para ordenar os elementos_
