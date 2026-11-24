#include <bits/stdc++.h>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        for (char r = '1'; r <= '8'; r++) {
            if (r != s[1]) {
                cout << s[0] << r << "\n";
            }
        }

        for (char c = 'a'; c <= 'h'; c++) {
            if (c != s[0]) {
                cout << c << s[1] << "\n";
            }
        }
    }

    return 0;
}