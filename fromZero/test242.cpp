#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<long long> x(n), y(n);
        for (auto &v : x) cin >> v;
        for (auto &v : y) cin >> v;

        long long f = 0;
        for (int i = n - 1; i >= 0; i--) {
            long long buy = x[i] - y[i] + f;
            long long skip = -f;
            f = max(buy, skip);
        }

        if (f > 0) cout << "Sunny\n";
        else if (f < 0) cout << "Aubrey\n";
        else cout << "Draw\n";
    }
    return 0;
}