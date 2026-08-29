# ESTRUTURAS DE DADOS - Arrays, Matrizes, Algoritmos de Ordenação e Busca

## 📌 Descrição
Projeto acadêmico desenvolvido na disciplina de Estruturas de Dados com o objetivo de investigar experimentalmente o comportamento de estruturas de dados e algoritmos fundamentais.
O sistema realiza testes práticos para medir, comparar e interpretar o volume de operações (comparações e trocas) realizadas por algoritmos de ordenação e algoritmos de busca em arrays de tamanhos variados e matrizes multidimensionais.

## 🎯 Objetivo
Analisar empiricamente a relação entre o tamanho da entrada de dados, o número de operações computacionais executadas e a complexidade teórica dos algoritmos (notação Big-O), demonstrando que dois códigos podem produzir o mesmo resultado final e, ainda assim, apresentar desempenhos completamente diferentes.

## 🛠️ Tecnologias Utilizadas
- C++
- IDE DEV C++

## ⚙️ Funcionalidades
- Pesquisa e Comparação Teórica: Levantamento técnico-científico do funcionamento, vantagens, limitações e complexidade (melhor caso, médio caso e pior caso) dos algoritmos Bubble Sort e Quick Sort.
- Experimento de Ordenação Prática: Ordenação isonômica de conjuntos numéricos de tamanhos 10, 20 e 1.000 elementos, mensurando e comparando as quantidades exatas de comparações e trocas ocorridas.
- Investigação de Busca em Matrizes: Implementação de um algoritmo de busca sequencial bidimensional utilizando loops aninhados para analisar o comportamento de localização de dados (início, fim e inexistente) em matrizes de tamanhos 2x2, 10x10 e 100x100.
- Hands On 1 (Análise de Array): Vetor estático de 10 posições para leitura de temperaturas, exibição de elementos, cálculo de média, detecção de extremos (maior, menor e seus índices) e quantificação de percursos.
- Hands On 2 (Monitoramento Matricial): Sistema simulado de monitoramento para 5 sensores ao longo das 24 horas do dia (matriz 5x24), determinando médias individuais, média geral de todas as medições, picos térmicos (com identificação de sensor e horário) e filtragem de leituras acima de limites térmicos definidos.

## 📚 Aprendizados
- Análise Empírica de Complexidade: Compreensão de como o tamanho da entrada de dados afeta exponencialmente o número de operações no Bubble Sort $O(n^2)$ comparado ao crescimento controlado do Quick Sort $O(n \log n)$.
- Manipulação de Memória e Estruturas de Dados: Uso prático de arrays de tamanho fixo, vetores dinâmicos, e matrizes bidimensionais para representação de dados multidimensionais estruturados.
- Lógica de Loops Aninhados: Aplicação e entendimento do papel dos índices [i][j] em loops aninhados necessários para percorrer de forma sequencial todas as posições de uma matriz.
- Critério de Eficiência Algorítmica: Aprendizado de que a velocidade de um software em produção depende fundamentalmente do design do algoritmo selecionado e do volume de operações executadas, não apenas do poder de processamento do hardware.
