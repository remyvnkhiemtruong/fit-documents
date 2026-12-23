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
    auto is_p = [](int x) {
        if (x < 2) return false;
        for (int i = 2; i * i <= x; i++) if (x % i == 0) return false;
        return true;
    };
    auto is_pure = [&](int x) {
        if (!is_p(x)) return false;
        int t = x, s = 0;
        while (t > 0) {
            int d = t % 10;
            if (d != 2 && d != 3 && d != 5 && d != 7) return false;
            s += d;
            t /= 10;
        }
        return is_p(s);
    };
    int cnt = 0;
    for (int x = a; x <= b; x++) if (is_pure(x)) cnt++;
    cout << cnt << endl;
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
