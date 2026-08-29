#include <iostream>
#include <vector>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

// Estrutura para pegar os resultados
struct ResultadoMetricas {
    long long comparacoes;
    long long movimentacoes;
};

// Bubble Sort
// Ordena o array e contabiliza as comparações e trocas
ResultadoMetricas bubbleSort(vector<int>& arr) {
    ResultadoMetricas metricas = {0, 0};
    int n = arr.size();
    
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            metricas.comparacoes++; // Incrementa a cada comparação de elementos adjacentes
            
            if (arr[j] > arr[j + 1]) {
                // Realiza a troca dos elementos
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                
                metricas.movimentacoes++; // Incrementa pois houve uma troca de posição
            }
        }
    }
    return metricas;
}

// Quick Sort
// Função de partição, posiciona o pivô
int particionar(vector<int>& arr, int low, int high, ResultadoMetricas& metricas) {
    int pivot = arr[high]; // Define o último elemento como pivô
    int i = (low - 1);     // Índice do menor elemento temporário
    
    for (int j = low; j <= high - 1; j++) {
        metricas.comparacoes++; // Incrementa a comparação do elemento atual com o pivô
        
        if (arr[j] < pivot) {
            i++;
            // Troca dos elementos
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            
            metricas.movimentacoes++; // Incrementa devido à troca
        }
    }
    // Posiciona o pivô imediatamente após o último elemento menor que ele
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    
    metricas.movimentacoes++; // Incrementa a troca final do pivô
    
    return (i + 1); // Retorna a posição final de índice do pivô
}

// Função recursiva do Quick Sort
void quickSort(vector<int>& arr, int low, int high, ResultadoMetricas& metricas) {
    if (low < high) {
        // Encontra o índice de partição e ordena as subpartes esquerda e direita
        int pi = particionar(arr, low, high, metricas);
        
        quickSort(arr, low, pi - 1, metricas);  // Subvetor esquerdo (menores que o pivô)
        quickSort(arr, pi + 1, high, metricas); // Subvetor direito (maiores que o pivô)
    }
}

// Função auxiliar para inicializar o Quick Sort com métricas zeradas
ResultadoMetricas executarQuickSort(vector<int>& arr) {
    ResultadoMetricas metricas = {0, 0};
    if (!arr.empty()) {
        quickSort(arr, 0, arr.size() - 1, metricas);
    }
    return metricas;
}

//Testes
void executarExperimento(int tamanho) {
    vector<int> arrayOriginal(tamanho);
    
    // Preenche o array original com números aleatórios entre 1 e 10.000
    for (int i = 0; i < tamanho; i++) {
        arrayOriginal[i] = rand() % 10000 + 1;
    }
    
    // Cria cópias idênticas para garantir integridade 
    vector<int> copiaBubble = arrayOriginal;
    vector<int> copiaQuick = arrayOriginal;
    
    // Executa as ordenações e coleta as métricas
    ResultadoMetricas resBubble = bubbleSort(copiaBubble);
    ResultadoMetricas resQuick = executarQuickSort(copiaQuick);
    
    // Imprime a linha correspondente aos resultados do tamanho testado
    cout << setw(15) << tamanho 
         << setw(27) << resBubble.comparacoes 
         << setw(23) << resBubble.movimentacoes 
         << setw(26) << resQuick.comparacoes 
         << setw(28) << resQuick.movimentacoes << "\n";
}

int main() {
    // Semente fixa para garantir que o experimento seja reproduzível e consistente
    srand(42);
    
    cout << "===============================================================================\n";
    cout << "                      RESULTADOS EXPERIMENTAIS DE ORDENAÇÃO                    \n";
    cout << "===============================================================================\n";
    
    // Tabela
    cout << setw(15) << "Tam. do Array" 
         << setw(27) << "Bubble Sort - Comparacoes" 
         << setw(23) << "Bubble Sort - Trocas" 
         << setw(26) << "Quick Sort - Comparacoes" 
         << setw(28) << "Quick Sort - Movimentacoes" << "\n";
    cout << string(119, '-') << "\n";
    
    // Executa testes com os três tamanhos obrigatórios da atividade
    executarExperimento(10);
    executarExperimento(20);
    executarExperimento(1000);
    
    cout << string(119, '-') << "\n";
    return 0;
}
