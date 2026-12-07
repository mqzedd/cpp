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
    // cin.tie(0)->sync_with_stdio(0);
    // cin.exceptions(cin.failbit);
    ll n; cin >> n;
    vector<queue<char>> players(n);
    char c;
    rep(i,0,n){
        rep(j,0,13){
            cin >> c;
            players[i].push(c); 
        }
        // cout << "current\n"  << players[i].front();
    }
    ll d = 1;
    ll turn = 0;
    bool skip = false;
    bool done = false;
    ll nskip; cin >> nskip;
    char temp;
    unordered_set<int> skips;
    rep(i,0,nskip){
        cin >> temp;
        skips.insert(temp);
    }
    ll nrev; cin >> nrev;
    unordered_set<int> revs;
    rep(i,0,nrev){
        cin >> temp;
        revs.insert(temp);
    }
    ll WINNER = 0;
    char cur;
    vector<vector<char>> gamestate(n);
    while(!done){
        cur = players[turn].front();
        // cout << "CURRENT PLAYER " << cur << endl;
        // cout << "INPUT?\n";
        players[turn].pop();
        gamestate[turn].push_back(cur);
        gamestate[(turn+1)% n].push_back('.');
        gamestate[(turn+2) % n].push_back('.');
        if(players[turn].empty()) {
            done = true;
            WINNER = turn +1;
            // cout << "WINNER " << turn << endl;
            continue;
        }
        if(revs.count(cur)){
            d *= -1;
            // cout << "REVERSE\n";
        }else if(skips.count(cur)){
            // cout << "SKIP\n";
            skip = true;}
            
        if(skip){
            turn += d * 2;
            skip = false;
            turn %= n;
        }else{
            turn += d;
        }
        turn += n;
        turn %= n;
        // cout << turn << "TURN\n";
    }
    for(auto x : gamestate){
        for(auto y : x){
            cout << y;
        }
        cout << endl;
    }
    cout << "Player " << WINNER << " wins!\n";
}
