#include <iostream>
#include <set>
#include <cstdio>

using namespace std;

int a[200001];
multiset<int> s;

void solve(){
    int n, m, l;
    scanf("%d %d %d", &n, &m, &l);
    for (int i = 1; i <= n; i++){
        scanf("%d", &a[i]);
    }
    s.clear();
    for (int i = 1; i <= m; i++){
        s.insert(0);
    }
    for (int i = 1; i <= n; i++){
        while (s.size() > n - i + 2) s.erase(s.begin());
        for (int j = a[i - 1] + 1; j <= a[i]; j++){
            int mind = *s.begin();
            s.erase(s.begin());
            s.insert(mind + 1);
        }
        s.erase(--s.end());
        s.insert(0);
    }
    cout << *(--s.end()) + (l - a[n]) << endl;
}

int main(){
    int t;
    scanf("%d", &t);
    for (int cas = 1; cas <= t; cas++){
        solve();
    }
    return 0;
}