#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n, k, p;
        cin >> n >> k >> p;

        vector<long long> a(n);
        for (auto &x : a) cin >> x;

        sort(a.begin(), a.end());

        vector<long long> pre(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pre[i + 1] = pre[i] + a[i];
        }

        long long best = 0;
        for (long long m = 0; m * k <= n; m++) {
            long long total = m * p + (pre[n] - pre[m * k]);
            best = max(best, total);
        }

        cout << best << "\n";
    }
    return 0;
}