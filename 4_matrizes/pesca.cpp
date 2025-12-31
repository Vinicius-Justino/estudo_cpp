#include <iostream>

using namespace std;

int mar[101][101];

int main() {
    int quantidade_redes;
    cin >> quantidade_redes;

    for (int i = 0; i < quantidade_redes; i++) {
        int x_inicio, x_fim, y_inicio, y_fim;
        cin >> x_inicio >> x_fim >> y_inicio >> y_fim;

        for (int x = x_inicio; x < x_fim; x++) {
            for (int y = y_inicio; y < y_fim; y++) {
                mar[x][y] = 1;
            }
        }
    }

    int area_coberta = 0;
    for (int x = 1; x < 101; x++) {
        for (int y = 1; y < 101; y++) {
            area_coberta += mar[x][y];
        }
    }

    cout << area_coberta << endl;
    return 0;
}