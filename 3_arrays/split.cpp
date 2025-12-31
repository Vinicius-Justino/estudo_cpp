#include <iostream>

using namespace std;

int main() {
    int quantidade_numeros, maior_numero = 0;
    cin >> quantidade_numeros;
    int numeros[quantidade_numeros];

    for (int i = 0; i < quantidade_numeros; i++) {
        cin >> numeros[i];
        maior_numero = ((numeros[i] > maior_numero) ? numeros[i] : maior_numero);
    }

    int soma_antes = 0, soma_depois = 0;
    bool maior_passou = false;
    for (int i = 0; i < quantidade_numeros; i++) {
        if (numeros[i] == maior_numero) {
            maior_passou = true;
        } else if (!maior_passou) {
            soma_antes += numeros[i];
        } else {
            soma_depois += numeros[i];
        }
    }

    cout << soma_antes << endl << soma_depois << endl;
    return 0;
}