#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        if (n % 2 == 1) {
            cout << "NO\n";
            continue;
        }

        bool has0 = false, has1 = false;
        for (int i = 0; i < n; i++) {
            
            int val = (s[i] - '0') ^ ((i + 1) & 1);
            if (val == 0) has0 = true;
            else has1 = true;
        }

        if (has0 && has1) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}