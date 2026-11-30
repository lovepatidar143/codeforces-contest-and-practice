#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
using vi = vector<int>;
 
void solve() {
    int n, k;
    cin >> n >> k;
 
    vi a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
 
    vector<vi> pos(k + 1);
 
    for (int i = 0; i < n; i++) {
        pos[a[i]].push_back(i);
    }
 
    int ans = INT_MAX;
 
    for (auto it : pos) {
        int mx1 = 0, mx2 = 0;
        int prev = -1;
 
        for (int x : it) {
            int gap = x - prev - 1;
 
            if (gap >= mx1) {
                mx2 = mx1;
                mx1 = gap;
            }
            else if (gap > mx2) {
                mx2 = gap;
            }
 
            prev = x;
        }
 
        int gap = n - prev - 1;
 
        if (gap >= mx1) {
            mx2 = mx1;
            mx1 = gap;
        }
        else if (gap > mx2) {
            mx2 = gap;
        }
 
        int cur = max(mx1 / 2, mx2);
 
        ans = min(ans, cur);
    }
 
    cout << ans << '
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) solve();
 
    return 0;
}