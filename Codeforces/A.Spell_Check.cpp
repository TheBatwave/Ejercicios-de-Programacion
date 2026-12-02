#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
  int t;
  cin >> t;
  
  // Esta parte esta hecha para que el nombre que desee el usuario saber las permutaciones,
  // solo se debe especificar
  string nombreOriginal = "Timur";

  sort(nombreOriginal.begin(), nombreOriginal.end());

  while(t--)
  {
    int n;
    cin >> n;

    string permutacion;
    cin >> permutacion;

    if(n != 5)
    {
      cout << "NO" << endl;
    }
    else
    {
      sort(permutacion.begin(), permutacion.end());
      if(permutacion == nombreOriginal)
      {
        cout << "YES" << endl;
      } 
      else
      {
        cout << "NO" << endl;
      }
    }

  }
  return 0;
}