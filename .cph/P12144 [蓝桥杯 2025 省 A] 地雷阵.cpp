#include <bits/stdc++.h>
using namespace std;

const double PI = acos(-1.0);
const int MAXN = 1e5 + 10;

int x[MAXN], y[MAXN], r[MAXN];
pair<double, double> seg[MAXN];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> x[i] >> y[i] >> r[i];
        double dx = x[i], dy = y[i], rr = r[i];

        double d = hypot(dx, dy);
        double theta = atan2(dy, dx);
        double phi = asin(rr / d);

        double L = theta - phi;
        double R = theta + phi;

        L = max(L, 0.0);
        R = min(R, PI / 2);

        if (L >= R) continue;

        seg[i] = {L, R};
    }

    sort(seg, seg + n);

    double total = 0.0;
    double last = 0.0;

    for (int i = 0; i < n; i++)
    {
        double L = seg[i].first;
        double R = seg[i].second;

        if (L > last)
        {
            total += L - last;
        }
        last = max(last, R);
    }

    total += PI / 2 - last;
    double ans = total / (PI / 2);

    cout << fixed << setprecision(3) << ans << endl;

    return 0;
}