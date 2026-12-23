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
    vector<pair<int, int>> a(n);
    for (int i = 0; i < n; i++) cin >> a[i].first >> a[i].second;
    auto is_p = [](int x) {
        if (x < 2) return false;
        for (int i = 2; i * i <= x; i++) if (x % i == 0) return false;
        return true;
    };
    for (int i = n - 1; i >= 0; i--) {
        if (i < n - 1) cout << " ";
        cout << a[i].first << "/" << a[i].second;
    }
    cout << endl;
    int min_t = 0, max_m = 0, cnt_p = 0, cnt_g = 0;
    for (int i = 0; i < n; i++) {
        if (a[i].first < a[min_t].first) min_t = i;
        if (a[i].second > a[max_m].second) max_m = i;
        if (is_p(a[i].first)) cnt_p++;
        if (__gcd(a[i].first, a[i].second) == 1) cnt_g++;
    }
    cout << a[min_t].first << "/" << a[min_t].second << " " << a[max_m].first << "/" << a[max_m].second << endl;
    cout << cnt_p << endl << cnt_g << endl;
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
