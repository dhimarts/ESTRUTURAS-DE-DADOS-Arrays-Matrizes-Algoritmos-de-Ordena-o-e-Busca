#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <clocale>

using namespace std;
void configurarConsole() {
    #ifdef _WIN32
    system("chcp 65001 > NUL");
    #endif
    setlocale(LC_ALL, "Portuguese");
}

// =====================================================================
// PARTE 2: EXPERIMENTO DE ORDENAÇÃO (BUBBLE VS QUICK)
// =====================================================================

struct Metricas {
    long long comparacoes = 0;
    long long trocas = 0;
};

void trocar(int &a, int &b, Metricas &m) {
    int temp = a;
    a = b;
    b = temp;
    m.trocas++;
}

void bubbleSort(int arr[], int n, Metricas &m) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            m.comparacoes++;
            if (arr[j] > arr[j + 1]) {
                trocar(arr[j], arr[j + 1], m);
            }
        }
    }
}

int particionar(int arr[], int low, int high, Metricas &m) {
    int pivo = arr[high];
    int i = (low - 1);
    for (int j = low; j < high; ++j) {
        m.comparacoes++;
        if (arr[j] < pivo) {
            i++;
            trocar(arr[i], arr[j], m);
        }
    }
    trocar(arr[i + 1], arr[high], m);
    return (i + 1);
}

void quickSort(int arr[], int low, int high, Metricas &m) {
    if (low < high) {
        int pi = particionar(arr, low, high, m);
        quickSort(arr, low, pi - 1, m);
        quickSort(arr, pi + 1, high, m);
    }
}

void gerarArrayAleatorio(int arr[], int n) {
    for (int i = 0; i < n; ++i) {
        arr[i] = rand() % 10000;
    }
}

void copiarArray(int origem[], int destino[], int n) {
    for (int i = 0; i < n; ++i) {
        destino[i] = origem[i];
    }
}

void rodarExperimento(int n) {
    int* original = new int[n];
    int* copiaBubble = new int[n];
    int* copiaQuick = new int[n];

    gerarArrayAleatorio(original, n);
    copiarArray(original, copiaBubble, n);
    copiarArray(original, copiaQuick, n);

    Metricas mBubble;
    bubbleSort(copiaBubble, n, mBubble);

    Metricas mQuick;
    quickSort(copiaQuick, 0, n - 1, mQuick);

    cout << n << "\t\t| " 
         << mBubble.comparacoes << "\t\t| " 
         << mBubble.trocas << "\t\t| " 
         << mQuick.comparacoes << "\t\t| " 
         << mQuick.trocas << endl;

    delete[] original;
    delete[] copiaBubble;
    delete[] copiaQuick;
}

void executarParte2() {
    // Configura semente fixa para reprodutibilidade igual aos relatórios
    srand(42);

    cout << "\n==========================================================" << endl;
    cout << "     PARTE 2 - EXPERIMENTO DE ORDENAÇÃO (BUBBLE VS QUICK)" << endl;
    cout << "==========================================================" << endl;
    cout << "Tamanho\t| Bubble Comp\t| Bubble Trocas\t| Quick Comp\t| Quick Mov" << endl;
    cout << "---------------------------------------------------------------------------" << endl;

    rodarExperimento(10);
    rodarExperimento(20);
    rodarExperimento(1000);

    cout << "==========================================================\n" << endl;
}

// =====================================================================
// PARTE 3: INVESTIGAÇÃO DE BUSCA EM MATRIZES
// =====================================================================

void realizarBusca2x2(int matriz[2][2], int target, const string& cenario) {
    int comparacoes = 0;
    bool encontrado = false;
    int linhaAchada = -1;
    int colunaAchada = -1;

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            comparacoes++;
            if (matriz[i][j] == target) {
                encontrado = true;
                linhaAchada = i;
                colunaAchada = j;
                break;
            }
        }
        if (encontrado) break;
    }

    cout << "---------------------------------------------" << endl;
    cout << "Matriz 2x2 (4 elementos) | Cenário: " << cenario << endl;
    if (encontrado) {
        cout << "-> Valor " << target << " encontrado em [" << linhaAchada << "][" << colunaAchada << "]" << endl;
    } else {
        cout << "-> Valor " << target << " Não encontrado na matriz." << endl;
    }
    cout << "-> Comparações realizadas: " << comparacoes << endl;
}

void realizarBusca10x10(int matriz[10][10], int target, const string& cenario) {
    int comparacoes = 0;
    bool encontrado = false;
    int linhaAchada = -1;
    int colunaAchada = -1;

    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            comparacoes++;
            if (matriz[i][j] == target) {
                encontrado = true;
                linhaAchada = i;
                colunaAchada = j;
                break;
            }
        }
        if (encontrado) break;
    }

    cout << "---------------------------------------------" << endl;
    cout << "Matriz 10x10 (100 elementos) | Cenário: " << cenario << endl;
    if (encontrado) {
        cout << "-> Valor " << target << " encontrado em [" << linhaAchada << "][" << colunaAchada << "]" << endl;
    } else {
        cout << "-> Valor " << target << " Não encontrado na matriz." << endl;
    }
    cout << "-> Comparações realizadas: " << comparacoes << endl;
}

void realizarBusca100x100(int matriz[100][100], int target, const string& cenario) {
    int comparacoes = 0;
    bool encontrado = false;
    int linhaAchada = -1;
    int colunaAchada = -1;

    for (int i = 0; i < 100; i++) {
        for (int j = 0; j < 100; j++) {
            comparacoes++;
            if (matriz[i][j] == target) {
                encontrado = true;
                linhaAchada = i;
                colunaAchada = j;
                break;
            }
        }
        if (encontrado) break;
    }

    cout << "---------------------------------------------" << endl;
    cout << "Matriz 100x100 (10.000 elementos) | Cenário: " << cenario << endl;
    if (encontrado) {
        cout << "-> Valor " << target << " encontrado em [" << linhaAchada << "][" << colunaAchada << "]" << endl;
    } else {
        cout << "-> Valor " << target << " Não encontrado na matriz." << endl;
    }
    cout << "-> Comparações realizadas: " << comparacoes << endl;
}

void executarParte3() {
    cout << "\n==========================================================" << endl;
    cout << "      PARTE 3 - INVESTIGAÇÃO DE BUSCA EM MATRIZES" << endl;
    cout << "==========================================================" << endl << endl;

    // 1. Inicializacao das Matrizes
    int mat2x2[2][2] = {
        {10, 20},
        {30, 40}
    };

    int mat10x10[10][10];
    int contador = 1;
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            mat10x10[i][j] = contador++;
        }
    }

    int mat100x100[100][100];
    contador = 1;
    for (int i = 0; i < 100; i++) {
        for (int j = 0; j < 100; j++) {
            mat100x100[i][j] = contador++;
        }
    }

    // 2. Execucao dos testes para a Matriz 2x2
    realizarBusca2x2(mat2x2, 10, "Busca no Inicio");
    realizarBusca2x2(mat2x2, 40, "Busca no Final");
    realizarBusca2x2(mat2x2, 99, "Valor Inexistente");
    cout << endl;

    // 3. Execucao dos testes para a Matriz 10x10
    realizarBusca10x10(mat10x10, 1, "Busca no Inicio");
    realizarBusca10x10(mat10x10, 100, "Busca no Final");
    realizarBusca10x10(mat10x10, 101, "Valor Inexistente");
    cout << endl;

    // 4. Execucao dos testes para a Matriz 100x100
    realizarBusca100x100(mat100x100, 1, "Busca no Inicio");
    realizarBusca100x100(mat100x100, 10000, "Busca no Final");
    realizarBusca100x100(mat100x100, 10001, "Valor Inexistente");
    cout << endl;

    cout << "==========================================================" << endl;
}

// =====================================================================
// PARTE 4: INVESTIGAÇÃO DO ARRAY (TEMPERATURAS)
// =====================================================================

void executarParte4() {
    float temperatura[10];
    float soma = 0.0;
    
    cout << "\n======================================================" << endl;
    cout << "=== PARTE 4: INVESTIGACAO DO ARRAY (TEMPERATURAS) ===" << endl;
    cout << "======================================================" << endl;
    cout << "Por favor, insira as 10 leituras de temperatura:\n" << endl;
    
    // 1. Receber as 10 temperaturas
    for (int i = 0; i < 10; i++) {
        cout << "Temperatura [" << i << "]: ";
        cin >> temperatura[i];
        soma += temperatura[i]; // Acumula para o cálculo da media
    }
    
    // 2. Mostrar todos os elementos armazenados
    cout << "\n--- Temperaturas Armazenadas ---" << endl;
    cout << "Indice:      ";
    for (int i = 0; i < 10; i++) {
        cout << setw(6) << i << " ";
    }
    cout << "\nTemperatura: ";
    for (int i = 0; i < 10; i++) {
        cout << setw(6) << fixed << setprecision(1) << temperatura[i] << " ";
    }
    cout << endl;
    
    // 3. Calcular a média
    float media = soma / 10.0;
    
    // 4, 5, 6 e 7. Identificar maior, menor e seus indices
    float maior = temperatura[0];
    float menor = temperatura[0];
    int indiceMaior = 0;
    int indiceMenor = 0;
    
    // Faz o percurso para encontrar os extremos
    for (int i = 1; i < 10; i++) {
        if (temperatura[i] > maior) {
            maior = temperatura[i];
            indiceMaior = i;
        }
        if (temperatura[i] < menor) {
            menor = temperatura[i];
            indiceMenor = i;
        }
    }
    
    // 8. Contar quantos valores estão acima da média
    int acimaDaMedia = 0;
    for (int i = 0; i < 10; i++) {
        if (temperatura[i] > media) {
            acimaDaMedia = acimaDaMedia + 1; // Incrementa contagem
        }
    }
    
    // Exibicao dos resultados formatados
    cout << "\n--- Resultados da Analise ---" << endl;
    cout << "Media das temperaturas: " << fixed << setprecision(2) << media << " oC" << endl;
    cout << "Maior temperatura:      " << fixed << setprecision(1) << maior << " oC (no Indice " << indiceMaior << ")" << endl;
    cout << "Menor temperatura:      " << fixed << setprecision(1) << menor << " oC (no Indice " << indiceMenor << ")" << endl;
    cout << "Valores acima da media:  " << acimaDaMedia << " leitura(s)" << endl;
    
    cout << "\n--- Relatorio de Operacoes de Percurso ---" << endl;
    cout << "1. Leitura/Soma de Dados: 10 operacoes de acesso (1 percurso completo)." << endl;
    cout << "2. Exibicao de Dados:     10 operacoes de leitura (1 percurso completo)." << endl;
    cout << "3. Busca de Extremos:     9 comparacoes (1 percurso de n-1 elementos)." << endl;
    cout << "4. Contagem acima media:  10 comparacoes contra a media (1 percurso completo)." << endl;
    cout << "Total estimado de operacoes de percurso: ~39 acessos diretos ao vetor." << endl;
    cout << "Complexidade de tempo do algoritmo: O(n), onde n = 10 elementos." << endl;
    cout << "======================================================\n" << endl;
}

// =====================================================================
// PARTE 5: MATRIZ DE MONITORAMENTO DE SENSORES
// =====================================================================

void executarParte5() {
    // Configura semente com tempo real apenas para esta parte (variabilidade)
    srand(time(NULL));

    float sensores[5][24];

    // Preenchimento automático com simulação de temperaturas diurnas realistas (entre 15.0°C e 34.0°C)
    // Evita que o usuário tenha que digitar 120 valores.
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 24; j++) {
            // Cria uma variação de temperatura baseada na hora do dia (mais frio na madrugada, mais quente a tarde)
            float baseTemp = 20.0f;
            if (j >= 6 && j <= 16) {
                baseTemp += (j - 6) * 1.2f; 
            } else if (j > 16) {
                baseTemp += 12.0f - (j - 16) * 1.5f;
            } else {
                baseTemp -= (6 - j) * 0.8f; 
            }
            // Adiciona uma pequena variação aleatória de acordo com o sensor
            float variacao = (rand() % 30) / 10.0f - 1.5f + (i * 0.5f);
            sensores[i][j] = baseTemp + variacao;
        }
    }

    cout << "\n=====================================================================" << endl;
    cout << "       PARTE 5: MONITORAMENTO DE SENSORES (MATRIZ 5x24)" << endl;
    cout << "=====================================================================" << endl << endl;

    // 1. Calcular a média das 24 medições de cada um dos 5 sensores
    cout << "--- 1. Medias de Temperatura por Sensor ---" << endl;
    float somasSensores[5] = {0};
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 24; j++) {
            somasSensores[i] += sensores[i][j];
        }
        float mediaSensor = somasSensores[i] / 24.0f;
        cout << "Sensor " << i + 1 << ": " << fixed << setprecision(2) << mediaSensor << " oC" << endl;
    }
    cout << endl;

    // 2, 3 e 4. Maior temperatura, Sensor responsável e Horário da ocorrência
    float maiorTemp = sensores[0][0];
    int sensorMaior = 0;
    int horarioMaior = 0;

    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 24; j++) {
            if (sensores[i][j] > maiorTemp) {
                maiorTemp = sensores[i][j];
                sensorMaior = i;
                horarioMaior = j;
            }
        }
    }

    cout << "--- 2, 3 e 4. Registro de Pico Termico ---" << endl;
    cout << "Maior temperatura registrada: " << maiorTemp << " oC" << endl;
    cout << "Sensor responsavel:           Sensor " << sensorMaior + 1 << endl;
    cout << "Horario da ocorrencia:        " << horarioMaior << ":00 h" << endl << endl;

    // 5. Média geral de todas as 120 medições
    float somaGeral = 0;
    for (int i = 0; i < 5; i++) {
        somaGeral += somasSensores[i];
    }
    float mediaGeral = somaGeral / 120.0f;
    cout << "--- 5. Media Geral do Sistema ---" << endl;
    cout << "Media geral das 120 leituras: " << mediaGeral << " oC" << endl << endl;

    // 6. Leituras acima de um limite informado pelo usurio
    float limite;
    cout << "--- 6. Analise de Limite Termico ---" << endl;
    cout << "Digite um limite de temperatura para alerta (oC): ";
    cin >> limite;

    int contagemAcima = 0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 24; j++) {
            if (sensores[i][j] > limite) {
                contagemAcima++;
            }
        }
    }

    cout << "Quantidade de leituras acima de " << limite << " oC: " << contagemAcima << " leitura(s)" << endl << endl;
    cout << "=====================================================================" << endl;
}
// PROGRAMA PRINCIPAL - MENU INTERATIVO UNIFICADO

int main() {
    configurarConsole();
    int opcao;

    do {
        cout << "\n==========================================================" << endl;
        cout << "        MENU PRINCIPAL - TRABALHO DE ESTRUTURAS DE DADOS" << endl;
        cout << "==========================================================" << endl;
        cout << "1. Sair do Programa" << endl;
        cout << "2. Parte 2: Experimento de Ordenacao (Bubble vs Quick)" << endl;
        cout << "3. Parte 3: Investigacao de Busca em Matrizes" << endl;
        cout << "4. Parte 4: Vetor de Temperaturas" << endl;
        cout << "5. Parte 5: Monitoramento de Sensores (5x24)" << endl;
        cout << "----------------------------------------------------------" << endl;
        cout << "Escolha uma opcao: ";
        cin >> opcao;

        // Limpa buffer de entrada para evitar bugs em inputs sequenciais
        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            opcao = -1;
        }

        switch (opcao) {
            case 1:
                cout << "\nEncerrando o programa... Obrigado!" << endl;
                break;
            case 2:
                executarParte2();
                break;
            case 3:
                executarParte3();
                break;
            case 4:
                executarParte4();
                break;
            case 5:
                executarParte5();
                break;
            default:
                cout << "\n[ERRO] Opcao invalida! Digite um numero de 1 a 5." << endl;
        }

        // Sistema de pausa amigável entre execuções (exceto para a opção de saída)
        if (opcao != 1 && opcao != -1) {
            cout << "\nPressione qualquer tecla para voltar ao menu...";
            cin.ignore();
            cin.get();
        }

    } while (opcao != 1);

    return 0;
}
