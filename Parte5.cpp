#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;
void configurarConsole() {
    #ifdef _WIN32
    system("chcp 65001 > NUL");
    #endif
}

int main() {
    configurarConsole();
    srand(time(NULL));

    float sensores[5][24];

    // Preenchimento automático com simulação de temperaturas diurnas realista
    // Evita que o usuário tenha que digitar 120 valores.
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 24; j++) {
            // Cria uma variação de temperatura baseada na hora do dia
            float baseTemp = 20.0f;
            if (j >= 6 && j <= 16) {
                baseTemp += (j - 6) * 1.2f; // Temperatura subindo durante o dia
            } else if (j > 16) {
                baseTemp += 12.0f - (j - 16) * 1.5f; // Temperatura caindo a noite
            } else {
                baseTemp -= (6 - j) * 0.8f; // Madrugada fria
            }
            // Adiciona uma pequena variação aleatória de acordo com o sensor
            float variacao = (rand() % 30) / 10.0f - 1.5f + (i * 0.5f);
            sensores[i][j] = baseTemp + variacao;
        }
    }

    cout << "=====================================================================" << endl;
    cout << "                 MONITORAMENTO DE SENSORES" << endl;
    cout << "=====================================================================" << endl << endl;

    // 1. Média de cada sensor
    cout << "--- 1. Medias de Temperatura por Sensor ---" << endl;
    float somasSensores[5] = {0};
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 24; j++) {
            somasSensores[i] += sensores[i][j];
        }
        float mediaSensor = somasSensores[i] / 24.0f;
        cout << "Sensor " << i + 1 << ": " << fixed << setprecision(2) << mediaSensor << " °C" << endl;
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
    cout << "Maior temperatura registrada: " << maiorTemp << " °C" << endl;
    cout << "Sensor responsavel:           Sensor " << sensorMaior + 1 << endl;
    cout << "Horario da ocorrência:        " << horarioMaior << ":00 h" << endl << endl;

    // 5. Média geral
    float somaGeral = 0;
    for (int i = 0; i < 5; i++) {
        somaGeral += somasSensores[i];
    }
    float mediaGeral = somaGeral / 120.0f;
    cout << "--- 5. Media Geral do Sistema ---" << endl;
    cout << "Media geral das 120 leituras: " << mediaGeral << " °C" << endl << endl;

    // 6. Leituras acima de um limite
    float limite;
    cout << "--- 6. Analise de Limite Termico ---" << endl;
    cout << "Digite um limite de temperatura para alerta (°C): ";
    cin >> limite;

    int contagemAcima = 0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 24; j++) {
            if (sensores[i][j] > limite) {
                contagemAcima++;
            }
        }
    }

    cout << "Quantidade de leituras acima de " << limite << " °C: " << contagemAcima << " leitura(s)" << endl << endl;
    cout << "=====================================================================" << endl;
    #ifdef _WIN32
    system("pause");
    #endif

    return 0;
}
