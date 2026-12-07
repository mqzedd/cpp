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
    ll a,b;
    ll lb = 1; ll ub = l;
    rep(i,0,n){
        cin >> a >> b;
        if(a > b) swap(a,b);
        lb = max(lb,a);
        ub = min(ub,b);
    }
    ll ans = max(ub - lb + 1,0LL);
    cout << ans << endl;
}