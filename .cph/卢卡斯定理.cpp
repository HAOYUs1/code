#include <iostream>
using namespace std;

long long n, m, p;
long long fac[100001];
long long inv[100001];

long long fpow(long long a, long long b, long long mod) {
    long long ans = 1;
    while (b > 0) {
        if (b & 1) ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}

void init(long long mod) {
    fac[0] = 1;
    for (int i = 1; i < mod; i++) {
        fac[i] = fac[i-1] * i % mod;
    }
    inv[mod-1] = fpow(fac[mod-1], mod-2, mod);
    for (int i = mod-2; i >= 0; i--) {
        inv[i] = inv[i+1] * (i+1) % mod;
    }
}

long long c(long long n, long long m, long long mod) {
    if (m > n) return 0;
    return fac[n] * inv[m] % mod * inv[n - m] % mod;
}

long long lucas(long long n, long long m, long long mod) {
    if (m == 0) return 1;
    return c(n % mod, m % mod, mod) * lucas(n / mod, m / mod, mod) % mod;
}

void solve() {
    cin >> n >> m >> p;
    init(p);
    long long ans = lucas(n + m, m, p);
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}