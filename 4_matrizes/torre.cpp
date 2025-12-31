#include <iostream>

using namespace std;
int pesos[1001][1001];

int main() {
    int dimensoes_tabuleiro;
    cin >> dimensoes_tabuleiro;

    for (int y_numero = 1; y_numero <= dimensoes_tabuleiro; y_numero++) {
        for (int x_numero = 1; x_numero <= dimensoes_tabuleiro; x_numero++) {
            int numero;
            cin >> numero;

            for (int y_vizinho = 1; y_vizinho <= dimensoes_tabuleiro; y_vizinho++) {
                if (y_vizinho == y_numero) {
                    continue;
                }

                pesos[y_vizinho][x_numero] += numero;
            }

            for (int x_vizinho = 1; x_vizinho <= dimensoes_tabuleiro; x_vizinho++) {
                if (x_vizinho == x_numero) {
                    continue;
                }

                pesos[y_numero][x_vizinho] += numero;
            }
        }
    }

    int maior_peso = 0;
    for (int y = 1; y <= dimensoes_tabuleiro; y++) {
        for (int x = 1; x <= dimensoes_tabuleiro; x++) {
            maior_peso = ((pesos[y][x] > maior_peso) ? pesos[y][x] : maior_peso);
        }
    }

    cout << maior_peso << endl;
    return 0;
}