#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        long long sum = 0;
        int ops = 0;
        bool en_negativo = false;

        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;
            sum += abs(x);

            if (x < 0) {
                if (!en_negativo) {
                    ops++;
                    en_negativo = true;
                }
            } else if (x > 0) {
                en_negativo = false;
            }
            // si x == 0 no hacemos nada, mantiene el estado actual
        }

        cout << sum << " " << ops << "\n";
    }

    return 0;
}