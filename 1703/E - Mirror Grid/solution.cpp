#include <bits/stdc++.h>
using namespace std;
 
using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
using pii = pair<int,int>;
 
#define all(x) (x).begin(), (x).end()
#define endl '
'
 
void solve() {
    int n ;
    cin >> n ; 
    vector<vector<int>> arr( n , vector<int> (n)) ; 
    for(int i = 0 ; i< n ; i++){
        for(int j = 0 ; j< n ; j++){
            char c ; 
            cin >> c; 
            arr[i][j] = c - '0'; 
 
        } 
    }
    int ans = 0 ;
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            int sum = 0 ; 
            sum += arr[i][j] ; 
            sum += arr[n-1-i][n-1-j] ; 
            sum += arr[j][n-i-1] ; 
            sum += arr[n-1-j][i] ; 
            ans += min(4 -sum , sum) ; 
        }
    }
    cout << ans/4 << endl ; 
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--)
        solve();
 
    return 0;
}