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
    int n;
    cin >> n;
    auto is_perf = [](int x) {
        if (x <= 1) return false;
        int s = 1;
        for (int i = 2; i * i <= x; i++) {
            if (x % i == 0) {
                s += i;
                if (i * i != x) s += x / i;
            }
        }
        return s == x;
    };
    auto is_prime = [](int x) {
        if (x < 2) return false;
        for (int i = 2; i * i <= x; i++) if (x % i == 0) return false;
        return true;
    };
    bool f = true;
    for (int i = 1; i <= n; i++) if (is_perf(i)) { if (!f) cout << " "; cout << i; f = false; }
    cout << endl;
    f = true;
    for (int i = 1; i <= n; i++) if (is_prime(i)) { if (!f) cout << " "; cout << i; f = false; }
    cout << endl;
    f = true;
    for (int i = 1; i * i <= n; i++) { if (!f) cout << " "; cout << i * i; f = false; }
    cout << endl;
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
