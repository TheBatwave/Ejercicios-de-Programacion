#include <iostream>

using namespace std;

int main() {
    // Acelerar la entrada y salida estándar
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; // Cantidad de casos de prueba
    cin >> t;

    // Repetimos el proceso t veces (una por cada caso de prueba)
    while (t--) {
        int n; // Tamaño de la permutación para este caso
        cin >> n;

        // Si n es 1, 2 o 3, no existe ninguna permutación válida
        if (n <= 3) {
            cout << -1 << "\n";
        } else {
            // Si n >= 4, recorremos cada posición i desde 1 hasta n
            for (int i = 1; i <= n; i++) {
                if (i == 1) {
                    // En la posición 1 ponemos 4 para que 1 * 4 = 4 (compuesto)
                    cout << 4;
                } else if (i == 4) {
                    // En la posición 4 ponemos 1 para que 4 * 1 = 4 (compuesto)
                    cout << 1;
                } else {
                    // En cualquier otra posición i ponemos i para que i * i = i^2 (compuesto)
                    cout << i;
                }

                // Ponemos espacio entre números, pero no después del último
                if (i < n) {
                    cout << " ";
                }
            }
            // Terminamos la línea de este caso de prueba
            cout << "\n";
        }
    }

    return 0;
}