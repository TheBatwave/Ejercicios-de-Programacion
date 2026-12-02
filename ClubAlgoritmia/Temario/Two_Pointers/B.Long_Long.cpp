#include <iostream>
#include <vector>
using namespace std;

int main()
{   
     int t; 
     cin >> t;

     while(t--)
     {
        int tam;
        cin >> tam;
        long long sum = 0;
        int ops = 0;
        int l = 0; // Puntero buscador (Izquierda a Derecha)

        vector<int> a(tam);
        for(int i = 0; i < tam; i++)
        {
            cin >> a[i];
            sum += abs(a[i]);
        }

        while(l < tam)
        {
            if(a[l] < 0)
            {
                // 1. Encontramos el inicio de un bloque que necestita voltearse
                ops++;

                // 2. Lanzamod el puntero explorador desde 'l'
                int r = l;
                while(r < tam && a[r] <= 0) // Mientras que r no se salga del arreglo y r sea negativo o cero
                {
                    r++; // Estiramos el bloque hasta encontrar un positivo
                }

                // 3. Saltamos todo el bloque que 'r' ya exploró
                l = r;
            }
            else
            {
                // Si es positivo o un cero suelto al inicio, simplemente avanzamos
                l++;
            }
        }

        cout << sum << " " << ops << endl;
     }

    return 0;
}