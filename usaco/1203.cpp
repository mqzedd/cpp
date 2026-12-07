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
    /*
3
6
1 2 3 1 1 1
3
2 2 3
5
0 0 0 0 0
    
    */
   ll t; cin >> t;
// ll t = 1;
   rep(i,0,t){
    ll n; cin >> n;
    vi a(n);
    for(auto &x : a) cin >> x;
    bool done = false;
    vi target_array(n+1,0);
    ll count = 0;
    rep(k,1,n+1){
        target_array[k] = target_array[k-1] + a[k-1]; // set initial target
        // cout << target_array[k] << endl;
        }
    rep(j,0,n+1){
        if(done){
            break;
        }
        ll target = target_array[j];
        // cout << "target " << target << endl;
        ll cur = 0;
        count = 0;
        rep(l,0,sz(a)){ // loop through list to verify
            auto x = a[l];
            cur += x; count++;
            if(cur < target) continue;
            else if (cur == target){
                cur = 0;count--;
                // cout << "target " << target << " index " << l << "END" << sz(a)-1 << endl; 
                if(l == sz(a)-1){done = true;}
            }
            else{break;}
        }
    }
    
        if(done){
            cout << count << endl;
         
        }
   }
}