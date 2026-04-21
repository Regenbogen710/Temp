#include<bits/stdc++.h>

#define rep(i, l, r) for(int i = (l); i <= (r); i++)
#define per(i, r, l) for(int i = (r); i >= (l); i--)

using namespace std;
typedef long long ll;


random_device rdseed;
mt19937 RND(rdseed());
inline ll rnd(ll l, ll r) {
    return RND() % (r - l + 1) + l;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    // freopen("1.in", "w", stdout);
    ll T = rnd(1, 10);
    cout << T << endl;
    while (T--) {
        int n = rnd(1, 1);
        int m = rnd(1, 4);
        int t = 4;
        cout << n << " " << m << " " << t << endl;
        cout << rnd(1, t) << endl;

    }
    return 0;
}