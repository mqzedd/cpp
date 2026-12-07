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
void setIO(const string& name) {
    freopen((name + ".in").c_str(), "r", stdin);
    freopen((name + ".out").c_str(), "w", stdout);
}
int32_t main()
{
    cin.tie(0)->sync_with_stdio(0);
    cin.exceptions(cin.failbit);
    setIO("balancing");
    ll n,b;cin >> n >> b;
    vector<pii> cows(n);
    for(auto &x : cows){
        cin >> x.first >> x.second;
    }
    ll m = INT_MAX;
    for(const auto &x : cows){
        auto curx = x.first+1;
        for(const auto &y: cows){
        auto cury = y.second;
            vi borders(4,0);
            for(const auto &cow2: cows){
                auto cowx = cow2.first;
                auto cowy = cow2.second;
                if(cowx < curx){
                    if(cowy < cury) borders[2]++;
                    else borders[0]++;
                }
                else{
                    if(cowy < cury) borders[3]++;
                    else borders[1]++;
                }
            }
            auto now = *max_element(all(borders));
            m = min(m,now);
        }
    
    }
    
    cout << m << endl;

}