#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair < int, int > pii;
typedef vector < int > vi;
#define pb push_back
#define f first
#define s second
#define all(x) x.begin(), x.end()
#define rep(i, a, b) for (int i = a; i < b; i++)

int con(int l, int r) {
    cout << "? " << l << " " << r << endl;   
    int res;
    cin >> res;
    if (res == -1) 
    exit(0);
    return res;
}

void solve() {
    int n;
    cin >> n;

    int c = con(1, n);
    if (c == 0 || c == n) {
        cout << "! NO" << endl;
        return;
    }

    int p = con(1, c);

    if (p== c) cout << "! NO" << endl;

    else cout << "! YES" << endl;
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int tt;
    cin >> tt;
    while (tt--) {
        solve();
    }
}