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
    vector<pair<int, int>> p(n);
    for (int i = 0; i < n; i++) cin >> p[i].first >> p[i].second;
    int bi = 0, bj = 1, bd = -1;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int dx = p[i].first - p[j].first;
            int dy = p[i].second - p[j].second;
            int d = dx * dx + dy * dy;
            if (d > bd) {
                bd = d;
                bi = i;
                bj = j;
            }
        }
    }
    cout << "(" << p[bi].first << ", " << p[bi].second << ") (" << p[bj].first << ", " << p[bj].second << ")" << endl;
    cout << fixed << setprecision(4) << sqrt((double)bd) << endl;
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
