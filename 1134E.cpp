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
    int tl= 0;
    rep(i, 1, n + 1) {
        int x;
        cin >> x;
        if (i % (k + 1) == 1 % (k + 1)) {

            tl ^= (x & 1);
        }
        
       
    }
    cout << (tl ? "Alice" : "Bob") << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int tt;
    cin >> tt;

    while (tt--) solve();

    return 0;
}