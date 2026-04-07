#include <iostream>
using namespace std;

typedef long long ll;
const ll MOD = 998244353; 
const int MAXN = 100001;      
ll a[MAXN];
ll pre[MAXN];               
ll inv_pre[MAXN];           

ll pow_mod(ll base, ll exp) {
    ll res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp & 1) {
            res = res * base % MOD;
        }
        base = base * base % MOD;
        exp >>= 1;
    }
    return res;
}

void init(int n) {
    pre[0] = 1;  
    for (int i = 1; i <= n; i++) {
        pre[i] = pre[i-1] * i % MOD;  
    }
    inv_pre[n] = pow_mod(pre[n], MOD - 2);
    for (int i = n-1; i >= 0; i--) {
        inv_pre[i] = inv_pre[i+1] * (i+1) % MOD;
    }
}

ll comb(ll n, ll k) {
    if (k < 0 || k > n) return 0;  
    return pre[n] * inv_pre[k] % MOD * inv_pre[n - k] % MOD;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int n, cnt, k;  
    cin >> n >> cnt >> k;
    for (int i = 1; i <= cnt; i++) {
        cin >> a[i];
    }
    init(n);
    ll ans = 1;
    for (int i = 1; i <= cnt; i++) {
        ll c1 = comb(n - k, a[i]);
        ll c2 = comb(n, a[i]);
        ll inv_c2 = pow_mod(c2, MOD - 2);  
        ans = ans * c1 % MOD * inv_c2 % MOD;  
    }
    
    cout << ans << endl;
    return 0;
}