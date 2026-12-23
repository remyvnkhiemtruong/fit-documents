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
    int t, m;
    bool first = true;
    int mxt = 0, mxm = 1, mnt = 0, mnm = 1;
    while (cin >> t >> m) {
        if (m < 0) { t = -t; m = -m; }
        int g = __gcd(llabs(t), m);
        t /= g; m /= g;
        if (first) {
            mxt = mnt = t; mxm = mnm = m;
            first = false;
        } else {
            if (t * mxm > mxt * m) { mxt = t; mxm = m; }
            if (t * mnm < mnt * m) { mnt = t; mnm = m; }
        }
    }
    cout << mxt << "/" << mxm << endl << mnt << "/" << mnm << endl;
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
