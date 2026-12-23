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
    int a, b;
    cin >> a >> b;
    bool found = false;
    for (int x = a; x <= b; x++) {
        int h = x / 100, t = (x / 10) % 10, u = x % 10;
        if (2 * t == h + u) {
            cout << x << endl;
            found = true;
        }
    }
    if (!found) cout << -1 << endl;
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
