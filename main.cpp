#include<bits/stdc++.h>
using namespace std;

// #include<bits/extc++.h>
// using namespace __gnu_cxx;

namespace Mine {
#define rep(i, l, r) for(ll i = (l); i <= (r); i++)
#define per(i, r, l) for(ll i = (r); i >= (l); i--)

#define all(a) a.begin(), a.end()
#define all1(a) a.begin() + 1, a.end()

    typedef int ll;

    template<typename T, typename Z>
    inline void chkmax(T &x, const Z &y) { x = x > y ? x : y; }

    template<typename T, typename Z>
    inline void chkmin(T &x, const Z &y) { x = x < y ? x : y; }
}

using namespace Mine;

bool Mbe;
#define MULTI
const ll N = 1e6 + 10, M = 360 + 10, mod = 998244353;
ll n, k, m, x, y, q, h, p;
inline void init() {}

inline void solve() {
    cin >> n;
    vector<ll> a(n + 1);
    rep(i, 1, n) cin >> a[i];
    if (n == 1) {
        cout << a[1] << endl;
        return ;
    }
    vector<ll> pt1, pt2;
    pt1 = a, pt2 = a;
    pt1[0] = pt2[0] = 1e15;
    rep(i, 1, n) pt1[i] = i + pt1[i] * 2, pt2[i] = i - 2 * pt2[i];
    rep(i, 1, n) {
        chkmin(pt1[i], pt1[max(0, i - 2)]);
        chkmin(pt2[i], pt2[max(0, i - 2)]);
    }
    ll ans = n - (n % 2 == 1) - 1;
    rep(i, 1, n) {
        if (i & 1) chkmax(ans, i - a[i] * 2 - pt2[i - 1]);
        else chkmax(ans, i + a[i] * 2 - pt1[i - 1]);
    }
    cout << ans << endl;
    //l 偶 r 奇   r - l - 2(ar - al) -> r - 2ar - (l - 2al)
    //l ji r ou  r - l - 2(al - ar) -> r + 2ar - (l + 2al)
    //s = 7 2121210  1212120
    //

    // ctmi = min(ct1, ct2)
    // s % 3 == 0, s % 2 == 1, s >= 3 * ctmi                            no
    // s % 3 == 0, s % 2 == 1, s < 3 * ctmi                             yes
    // s % 3 == 0, s % 2 == 0                                           no
    // s % 3 == 1, s < ctmi * 3                                         yes
    // s % 3 == 1, s > ctmi * 3 , ct1 >= ct2                            no
    // s % 3 == 1, s > ctmi * 3 , ct1 < ct2, s - ctmi * 3 == 1          yes
    // s % 3 == 1, s > ctmi * 3 , ct1 < ct2, s - ctmi * 3 > 1           no
    // s % 3 == 2, s < ctmi * 3                                         yes
    // s % 3 == 2, s > ctmi * 3                                         no



    // 21 -> ret % 3 == 0
    // 22 -> 02 -> ret % 2 == 0
    // 01 -> any num 11
}


bool Med;


int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    ll q = 1;
#ifdef MULTI
    cin >> q;
#endif
    init();
    while (q--) {
        solve();
    }

    // cerr << ((&Med - &Mbe) / 1024.0 / 1024.0) << " Mb" << endl;
    // cerr << (clock() * 1.0 / CLOCKS_PER_SEC ) << " Ms" << endl;
    return 0;
}
