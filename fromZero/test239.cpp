#include <bits/stdc++.h>
using namespace std;

long long gcd_ll(long long x, long long y) {
    while (y != 0) {
        long long r = x % y;
        x = y;
        y = r;
    }
    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        long long l, a, b;
        cin >> l >> a >> b;

        long long g1 = gcd_ll(a, l);
        long long g2 = gcd_ll(b, l);
        long long lcm = g1 / gcd_ll(g1, g2) * g2;

        cout << l / lcm << "\n";
    }
    return 0;
}