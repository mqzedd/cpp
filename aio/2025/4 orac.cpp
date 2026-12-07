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

    ll n; cin >> n;
    vi d(n);
    ll mskill = 0;
    rep(i,0,n){
        cin >> d[i];
        ll relax = n;
        ll skill = max((d[i] + relax),2 * d[i]);
        mskill = max(mskill,skill);
        cerr << skill << endl;
    }
    cerr << " ______________________________-\n";
    cerr << mskill << endl;
    cout << (mskill+1)/2 << endl;
    
}