#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef vector<int> vi;
#define pb push_back
#define f first
#define s second
#define all(x) (x).begin(), (x).end()
#define rep(i, a, b) for (int i = (a); i < (b); i++)

void solve() {
    int n;
    string s;
    cin >> n >> s;
    int res = 0;
    rep(i, 1, n + 1) {
      
        if (s[i] == s[i - 1] && (i == 1 || s[i - 2] != s[i])) 
        
        res++;
    }
    cout << res << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}