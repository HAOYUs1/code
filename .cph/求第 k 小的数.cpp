#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    long long n, k;
    cin >> n >> k;

    vector<long long> a(n); 
    for (long long i = 0; i < n; ++i) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());
    cout << a[k] << endl; 

    return 0;
}