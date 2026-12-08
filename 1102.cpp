#include <bits/stdc++.h>

#define N 200010
#define int long long

using namespace std;

int n, c;
int myb[N];
int ans = 0;

signed main() {

    cin >> n >> c;
    for(int i = 1; i <= n; ++i) {
        cin >> myb[i];
    }

    sort(myb + 1, myb + n + 1);

    for(int i = 1; i <= n; ++i) {
        int t = myb[i] - c;

        int l = lower_bound(myb + 1, myb + n + 1, t) - myb;
        int r = upper_bound(myb + 1, myb + n + 1, t) - myb;

        ans += (r - l);
    }

    cout << ans;
    
    return 0;
}