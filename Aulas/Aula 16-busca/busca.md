# Busca:

Uma operação que procura por algum elemento específico em um conjunto de dados.

> O grande desafio não é apenas achar, mas achar no menor tempo possível.   
> **Eficiência**

## Busca sequêncial:
Percorrer de maneira linear, verificar um por um do início ao fim.

### Vantagens:
- Simplicidade;
- Versatilidade: não exige pré-condições.

### Desvantagens:
- No pior caso, o vetor inteiro precisará ser percorrido (último elemento ou elemento inexistente)
- O tempo de execução cresce proporcionalmente ao número de elementos.
- Em grandes bases de dados, o tempo de resposta torna-se inaceitável.

<br>

## Busca sequêncial ordenada:

### Vantagens:
- Interrupção precoce: para quando achar um elemento maior antes do fim.
- O pior caso passa apenas a ser quando o busca é o último.

### Desvantagens:
- Custo de manutenção: exige que o vetor seja mantido ordenado.
- Gasta tempo durante a inserção ou remoção.


<br>

## Busca binária:
Dividir para conquistar.
- Em vez de caminhar um por, elimina metade das possibilidades a cada comparação.

### Vantagens:
- Performance extrema
- Escalabilidade
- Economia de processamento

### Desvantagens:
- Necessidade de um conjunto de dados ordenado;
- Não se comporta bem em determinadas estruturas: como lista encadeada simples.

### Complexidade:
- Melhor caso: o(1)
- Pior caso O(log n)

### Em Vetores:
- Inserção/remoção ineficientes, pois demanda mover demais elementos.

### Solução: Arvore binária de busca (BST).
