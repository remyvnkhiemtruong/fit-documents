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
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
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
    auto is_sq = [](int x) {
        if (x < 0) return false;
        int k = sqrt(x);
        return k * k == x;
    };
    vector<int> v1, v2, v3;
    for (int x : a) {
        if (is_perf(x)) v1.push_back(x);
        if (is_prime(x)) v2.push_back(x);
        if (is_sq(x)) v3.push_back(x);
    }
    auto print_v = [](const vector<int>& v) {
        if (v.empty()) cout << -1 << endl;
        else {
            for (int i = 0; i < (int)v.size(); i++) {
                if (i) cout << " ";
                cout << v[i];
            }
            cout << endl;
        }
    };
    print_v(v1);
    print_v(v2);
    print_v(v3);
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
