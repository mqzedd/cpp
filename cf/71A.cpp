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
    
    ll n;
    cin >> n;
    string a;
    rep(i,0,n){
        cin >> a;
        if(size(a) <= 10){
            cout << a << endl;
        }
        else{
            cout << a[0] << size(a)-2 << a[size(a)-1] << endl;
        }
    }
}