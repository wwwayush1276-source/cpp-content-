#include <bits/stdc++.h>
using namespace std;

int main() {

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= i; j++) {
                cout << j << " ";
            }
            cout << endl;
        }
    }

    return 0;
}