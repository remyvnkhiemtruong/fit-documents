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
    double d;
    cin >> d;
    double d4 = d * 4.0 / 10.0;
    if (d4 >= 3.6) cout << "Xuat sac" << endl;
    else if (d4 >= 3.2) cout << "Gioi" << endl;
    else if (d4 >= 2.5) cout << "Kha" << endl;
    else if (d4 >= 2.0) cout << "Trung binh" << endl;
    else if (d4 >= 1.0) cout << "Yeu" << endl;
    else cout << "Kem" << endl;
    cerr << endl << "Running time: " << (1.0 * clock()) / CLOCKS_PER_SEC << endl;
    return (0 ^ 0);
}

/* Chờ em tới khi nào ??? */
