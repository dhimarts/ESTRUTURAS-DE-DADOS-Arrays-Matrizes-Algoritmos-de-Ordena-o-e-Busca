#include <iostream>
#include <iomanip>
#include <clocale>
using namespace std;
int main() {
    // Configura a acentuação para o terminal no Dev-C++ (Windows)
    setlocale(LC_ALL, "Portuguese");

    float temperatura[10];
    float soma = 0.0;
    
    cout << "=== INVESTIGACAO DO ARRAY (TEMPERATURAS) ===" << endl;
    cout << "Por favor, insira as 10 leituras de temperatura: (use ponto)\n" << endl;
    
    // Recebe as 10 temperaturas e acumula os valores para calcular a média
    for (int i = 0; i < 10; i++) {
        cout << "Temperatura [" << i << "]: ";
        cin >> temperatura[i];
        soma += temperatura[i];
    }
    
    // Mostra todos os elementos armazenados no array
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
    
    // Calcula a média das temperaturas armazenadas
    float media = soma / 10.0;
    
    // Identifica o maior e o menor valor e seus respectivos índices
    float maior = temperatura[0];
    float menor = temperatura[0];
    int indiceMaior = 0;
    int indiceMenor = 0;
    
    // Percorre o array para encontrar os valores extremos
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
    
    // Conta quantos valores do array estão acima da média
    int acimaDaMedia = 0;
    for (int i = 0; i < 10; i++) {
        if (temperatura[i] > media) {
            acimaDaMedia = acimaDaMedia + 1;
        }
    }
    
    // Exibe os resultados da análise das temperaturas
    cout << "\n--- Resultados da Analise ---" << endl;
    cout << "Media das temperaturas: " << fixed << setprecision(2) << media << " oC" << endl;
    cout << "Maior temperatura:      " << fixed << setprecision(1) << maior << " oC (no Indice " << indiceMaior << ")" << endl;
    cout << "Menor temperatura:      " << fixed << setprecision(1) << menor << " oC (no Indice " << indiceMenor << ")" << endl;
    cout << "Valores acima da media:  " << acimaDaMedia << " leitura(s)" << endl;
    
    // Apresenta o relatório das operações realizadas no array
    cout << "\n--- Relatorio de Operacoes de Percurso ---" << endl;
    cout << "1. Leitura/Soma de Dados: 10 operacoes de acesso (1 percurso completo)." << endl;
    cout << "2. Exibicao de Dados:     10 operacoes de leitura (1 percurso completo)." << endl;
    cout << "3. Busca de Extremos:     9 comparacoes (1 percurso de n-1 elementos)." << endl;
    cout << "4. Contagem acima media:  10 comparacoes contra a media (1 percurso completo)." << endl;
    cout << "Total estimado de operacoes de percurso: ~39 acessos diretos ao vetor." << endl;
    cout << "Complexidade de tempo do algoritmo: O(n), onde n = 10 elementos." << endl;
    cout << "======================================================" << endl;
    
    // Mantém a janela aberta no Dev-C++ (Windows)
    cout << "\nPressione Enter para fechar o programa..." << endl;
    cin.ignore();
    cin.get();
    
    return 0;
}
