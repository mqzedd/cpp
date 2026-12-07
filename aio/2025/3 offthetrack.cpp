#include <bits/stdc++.h>
using namespace std;

#define int long long

#define rep(i, a, b) for (int i = a; i < (b); ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()
#define endl '\n'

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;

int32_t main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin.exceptions(cin.failbit);

    ll n,l; cin >> n >> l;
    vi p(n);
    for(auto &x : p){
        cin >> x;
    }
    ll min_time = min(l-p[0],p[n-1]);
    rep(i,1,n){
        ll B = p[i-1];
        ll F = l- p[i];
        min_time = min(min_time,min(B,F) + B + F);
    }
    cout << min_time << endl;
    
}