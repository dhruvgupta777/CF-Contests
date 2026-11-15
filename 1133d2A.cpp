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

void solve() {
    int n, k;
    cin >> n >> k;
    int a = 0, b = 0;
    rep(i, 0, n) {
        int x;
        cin >> x;
        a += x & 1;        
    }
    rep(i, 0, n) {
        int y;
        cin >> y;
        b += y&1;
    }

    bool res;
    if (k % 2 == 0) 
    
    res = (b <= a);
    else res = (a <= b);

    cout << (res ? "YES" : "NO") << endl;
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