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
    // string U, L;
    // cin >> U >> L;
    vector<string> level(2);
    for(auto &x:level){
        cin >> x;
    }
    ll y = 0;

    bool poss = true;
    char next;
    rep(i,0,n){
        if(i == n-1) break;
        auto cur = next;
        if(level[0][i+1] = '#'){
            next = level[1][i+1];
            y = 1;
            if(cur == '\\') level[0][i+1] == 'V';
            else level[0][i+1] == '/';
        }else{
            next = level[0][i+1];
        }
        if(next == '#'){
            poss = false;
            break;
        }
        
    }
    // ll y = 0;
    // for(at)
    // rep(i,0,n){
    //     if(L[i] == '.'){// 
    //         if(U[i] == '#') U[i] = '%';// . #
    //         continue; // . . 
    //     }
    //     if(U[i] == '#') { // # #
    //         poss = false;
    //         break;
    //     }else{ // # .
    //         L[i] = '+';
    //         if(L[i+1] == '.')continue;
    //     }
        
        
    // }
}