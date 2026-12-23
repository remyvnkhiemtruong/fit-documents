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
    double a, b;
    cin >> a >> b;
    if (a == 0) {
        if (b == 0) cout << "Vo so nghiem" << endl;
        else cout << "Vo nghiem" << endl;
    } else {
        double x = -b / a;
        if (fabs(x) < 1e-9) x = 0.0;
        cout << fixed << setprecision(2) << x << endl;
    }
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
