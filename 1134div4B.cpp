//Stubborn Pen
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
    int n;
    string s;
    cin >> n >> s;

    char p = 'R';
    int ct = 0;
    rep(i, 0, n) {
        if (p != s[i]) {
            ct++;
            p = s[i];       
        }
        p = (p == 'R') ? 'B' : 'R';   
    }
    cout << ct << endl;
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