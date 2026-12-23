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
    int d, m, y;
    cin >> d >> m >> y;
    bool ok = true;
    if (y < 1 || m < 1 || m > 12 || d < 1) ok = false;
    else {
        int days = 31;
        if (m == 2) days = ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0)) ? 29 : 28;
        else if (m == 4 || m == 6 || m == 9 || m == 11) days = 30;
        if (d > days) ok = false;
    }
    cout << (ok ? "Hop le" : "Khong hop le") << endl;
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
