#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Função de busca na matriz 2x2
// Percorre a matriz e contabiliza as comparações realizadas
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
    cout << "Matriz 2x2 (4 elementos) | Cenario: " << cenario << endl;
    
    if (encontrado) {
        cout << "-> Valor " << target << " encontrado em [" << linhaAchada << "][" << colunaAchada << "]" << endl;
    } else {
        cout << "-> Valor " << target << " NAO encontrado na matriz." << endl;
    }
    
    cout << "-> Comparacoes realizadas: " << comparacoes << endl;
}

// Função de busca na matriz 10x10
// Percorre a matriz e contabiliza as comparações realizadas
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
    cout << "Matriz 10x10 (100 elementos) | Cenario: " << cenario << endl;
    
    if (encontrado) {
        cout << "-> Valor " << target << " encontrado em [" << linhaAchada << "][" << colunaAchada << "]" << endl;
    } else {
        cout << "-> Valor " << target << " NAO encontrado na matriz." << endl;
    }
    
    cout << "-> Comparacoes realizadas: " << comparacoes << endl;
}

// Função de busca na matriz 100x100
// Percorre a matriz e contabiliza as comparações realizadas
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
    cout << "Matriz 100x100 (10.000 elementos) | Cenario: " << cenario << endl;
    
    if (encontrado) {
        cout << "-> Valor " << target << " encontrado em [" << linhaAchada << "][" << colunaAchada << "]" << endl;
    } else {
        cout << "-> Valor " << target << " NAO encontrado na matriz." << endl;
    }
    
    cout << "-> Comparacoes realizadas: " << comparacoes << endl;
}

int main() {
    cout << "==========================================================" << endl;
    cout << "      INVESTIGACAO DE BUSCA EM MATRIZES" << endl;
    cout << "==========================================================" << endl << endl;

    // 1. Inicializacao das Matrizes
    int mat2x2[2][2] = {
        {10, 20},
        {30, 40}
    };

    int mat10x10[10][10];
    int contador = 1;
    
    // Preenche a matriz 10x10 com valores sequenciais
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            mat10x10[i][j] = contador++;
        }
    }

    int mat100x100[100][100];
    contador = 1;
    
    // Preenche a matriz 100x100 com valores sequenciais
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
    cout << "Experimento de busca concluido com sucesso!" << endl;
    cout << "==========================================================" << endl;

    return 0;
}

