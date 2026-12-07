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

int dupes(vi b, int l, int r){
    auto n = sz(b);
    reverse(b.begin()+l,b.begin()+r+1);
    // cout << "six7\n";
    // for(auto x: b){
    //     cout << x << ' ';
    // }
    // cout << endl;
    // cout << "six7\n";
    ll count = 0;
    rep(i,0,n){
        if(b[i] == i) count++;
    }
    return count;
}
int32_t main() {
    cin.tie(0)->sync_with_stdio(0);
    cin.exceptions(cin.failbit);
    // go through every value of l and r, with l < r
    // determine how many hows are verificable with that situation and add it to that element of a vector
    // cout the vector
//     3
// 1 3 2
// 3 2 1

//when we receive b, we keep track of the index of a? so that looks like 1,2,0 then when we reverse we can just check if its the same as its index?

    ll n; cin >> n;
    vi a(n),b(n);
    vi cows(n+1,0);
    for(auto &x : a) cin >> x;
    for(auto &x : b) {
        int y;
        cin >> y;
        x = find(a.begin(),a.end(),y) - a.begin();
        // cout << x << ' ';
    }
    // cout << endl;
    rep(l,0,n){
        rep(r,l,n){
            cout << l << ' ' << r << ' ' << dupes(b,l,r) << endl;
            cows[dupes(b,l,r)]++;
        }
    }
    for(auto x : cows){
        cout << x << endl;
    }


    // how to efficiently reverse a segment and then verify how many match?
    // std::reverse can be used
    // check for matching elements in matching positions -> we can just write a helper function ig.

    // too slow.
    

}