#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
using vi = vector<int>;
 
#define all(x) (x).begin(), (x).end()
#define endl '
'
 
void solve() {
    int n, m;
    cin >> n >> m;
 
    vector<vector<int>> arr(n, vector<int>(m));
 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }
 
    ll ans = 0;
 
    for (int j = 0; j < m; j++) {
        vi v;
 
        for (int i = 0; i < n; i++) {
            v.push_back(arr[i][j]);
        }
 
        sort(all(v));
 
        for (int i = 0; i < n; i++) {
            ans += 1LL * v[i] * (2LL * i - n + 1);
        }
    }
 
    cout << ans << endl;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) solve();
}