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
    string s ;
    cin >> s ; 
    int m = s.size() ; 
    // cout << m - n << endl ; 
    unordered_set <string> st ; 
    for(int i = 1 ; i< m ; i++){
        if(s[i] != s[i-1]) continue ; 
        string cur = "" ;
        for(int j = 0 ; j < i ; j++) cur += s[j] ; 
        for(int j = i +1 ; j < m ; j++) cur += s[j] ; 
        st.insert(cur) ; 
 
    }
    cout << st.size() << endl ; 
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