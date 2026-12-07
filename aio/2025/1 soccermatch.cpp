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
    ll cur;
    ll o = 0;
    bool yuh = false;
    rep(i,0,n){
        cin >> cur;
        if(cur != 1) o--;
        else o++;
        if(o > 0) {
            yuh = true;
            break;
        }
    }
    if(yuh){
        cout << "YES" << endl;
    }
    else{
        cout << "NO\n";
    }
}