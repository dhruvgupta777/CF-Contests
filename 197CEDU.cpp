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
    cin >> n;
    vi a(n);
    rep(i, 0, n) 
    cin >> a[i];

    vi g = a;
    sort(all(g));
    g.erase(unique(all(g)), g.end());
    rep(i, 0, n) a[i] = lower_bound(all(g), a[i]) - g.begin();

    vi cont(g.size(), 0);
    ll res = 0;
    int le = 0;
    rep(j, 0, n) {
        int v = a[j];
        res += cont[v];
        if (le > 0 && a[le-1] == v) 
        
        res++;
        cont[v]++;
        while (cont[v] > 1) {
            cont[a[le]]--;
            le++;
        }
    }
    cout << res << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t; cin >> t;
    while (t--) solve();
}