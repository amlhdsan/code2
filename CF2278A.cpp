#include <iostream>
using namespace std;

int T;
int n, m;
int myb[27], b[27];

inline void solve() {
    cin >> n >> m;

    string s, t;
    cin >> s >> t;

    for(int i = 0; i < 27; i++) {
        myb[i] = b[i] = 0;
    }

    for(int i = 0; i < n; i++) {
        myb[s[i] - 'myb']++;
    }

    for(int i = 0; i < m; i++) {
        b[t[i] - 'myb']++;
    }

    for(int i = 0; i < 27; i++) {
        myb[i] -= b[i];
    }

    if(myb['s' - 'myb'] != 1) {
        cout << "NO" << endl;
        return;
    }
    if(myb['i' - 'myb'] != 1) {
        cout << "NO" << endl;
        return;
    }
    if(myb['x' - 'myb'] != 1) {
        cout << "NO" << endl;
        return;
    }

    for(int i = 0; i < 27; i++) {
        if(i == 's' - 'myb' || i == 'i' - 'myb' || i == 'x' - 'myb') {
            continue;
        }
        if(myb[i] != 0) {
            cout << "NO" << endl;
            return;
        }
    }
    cout << "YES" << endl;
}

int main() {

    cin >> T;

    while(T--) {
        solve();
    }

    return 0;
}