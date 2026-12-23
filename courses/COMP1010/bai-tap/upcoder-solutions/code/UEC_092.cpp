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
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    auto print_f = [](int t, int m) {
        if (m == 0) { cout << -1 << endl; return; }
        if (t == 0) { cout << 0 << endl; return; }
        if (m < 0) { t = -t; m = -m; }
        int g = __gcd(llabs(t), m);
        cout << t / g << "/" << m / g << endl;
    };
    if (b == 0 || d == 0) {
        cout << -1 << endl;
    } else {
        print_f(a * d + c * b, b * d);
        print_f(a * d - c * b, b * d);
        print_f(a * c, b * d);
        if (c == 0) cout << -1 << endl;
        else print_f(a * d, b * c);
    }
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
