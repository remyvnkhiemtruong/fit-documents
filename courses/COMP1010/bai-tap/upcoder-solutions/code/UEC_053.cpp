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
    vector<int> d;
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            d.push_back(i);
            sum += i;
        }
    }
    for (int i = 0; i < (int)d.size(); i++) {
        if (i) cout << " ";
        cout << d[i];
    }
    cout << endl << d.size() << endl << sum << endl;
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
