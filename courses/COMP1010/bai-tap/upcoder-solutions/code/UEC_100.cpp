/* RemyVN */
#include <bits/stdc++.h>
#define ll long long 
#define int long long
#define endl '\n'
#define TASK ""
using namespace std;

constexpr int MOD = 1e9 + 7;
constexpr int SIZE = 1e6 + 10;

signed main(void) {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    if(fopen(TASK".INP", "r")) {
        freopen(TASK".INP", "r", stdin);
        freopen(TASK".OUT", "w", stdout);
        freopen(TASK".ERR", "w", stderr);
    }
    double x1, y1, x2, y2, x3, y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
    double cross = (x2 - x1) * (y3 - y1) - (y2 - y1) * (x3 - x1);
    if (fabs(cross) < 1e-9) {
        cout << "Khong phai tam giac" << endl;
    } else {
        double p = hypot(x2 - x1, y2 - y1) + hypot(x3 - x2, y3 - y2) + hypot(x1 - x3, y1 - y3);
        cout << fixed << setprecision(2) << p << endl;
    }
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
