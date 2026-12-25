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
    int n, m;
    cin >> n >> m;
    if (m > n + 1) {
        cout << "NO"<<endl;
        return;
    }
    cout << "YES\n" << n + 1 << endl;
    cout <<1;
    rep(i, 0, n) 
    {
        cout << " " << (3LL << i);
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t; cin >> t;
    while (t--) solve();
}