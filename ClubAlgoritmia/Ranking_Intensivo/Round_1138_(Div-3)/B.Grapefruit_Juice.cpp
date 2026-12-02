#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        int tam, num_jugo, puntos_vaso; // n, k, p
        cin >> tam >> num_jugo >> puntos_vaso;

        vector<long long> sabores(tam); // vector a
        for(int i = 0; i < tam; i++)
        {
            cin >> sabores[i];
        }

        // Ordenamos todo el vector de menor a mayor
        sort(sabores.begin(), sabores.end());

        // Mientras queden al menor k toronjas disponibles desde la posición i:
        for(int i = 0; i + puntos_vaso <= tam; i += puntos_vaso)
        {
            // 1. Sumamos los puntos por vaso (k) de este bloque (desde j = i hasta i + k - 1)
            long long suma_bloque = 0;
            for(int j = i; j < i + k; j++)
            {
                suma_bloque += 
            }
        }


    }

    return 0;
}

// Mientras queden al menos k toronjas disponibles desde la posición i:
for (int i = 0; i + k <= n; i += k) {
    
    // 1. Sumas las k toronjas de este bloque (desde j = i hasta i + k - 1)
    long long suma_bloque = 0;
    for (int j = i; j < i + k; j++) {
        suma_bloque += a[j];
    }

    // 2. Decisión Greedy: ¿Conviene hacerlas jugo en vez de comerlas frescas?
    if (p > suma_bloque) {
        // Sí conviene: cambias lo que te daban frescas por p
        total = total - suma_bloque + p;
    } else {
        // Como el arreglo está ordenado, los siguientes bloques serán aún más caros,
        // así que ya nunca va a convenir hacer más jugo.
        break;
    }
}