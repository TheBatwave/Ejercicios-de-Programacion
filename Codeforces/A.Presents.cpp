#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int> amigos(n + 1);
    for(int i = 1; i <= n; i++)
    {
        int p;
        cin >> p;
        
        // El amigo 'i' le dio el regalo al amigo 'p', asique 'p' recibe de 'i'
        amigos[p] = i;
    }

    for(int i = 1; i <= n; i++)
    {
        cout << amigos[i] << " ";
    }

    cout << endl;

    return 0;
}

