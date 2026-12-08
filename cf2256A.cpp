#include <bits/stdc++.h>
using namespace std;

int T;

inline int read() {
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9') {
        if(ch == '-') {
            f = -1;
        }
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9') {
        x = (x << 3) + (x << 1) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}

inline void write(int x) {
    if(x < 0) {
        putchar('-');
        x = -x;
    }
    if(x > 9)
        write(x / 10);
    putchar(x % 10 + '0');
}

inline void writeln(int x) {
    write(x);
    putchar('\n');
}

inline void solve() {
    int myb[4];

    myb[1] = read();
    myb[2] = read();
    myb[3] = read();

    sort(myb + 1, myb + 4);

    writeln(min(myb[3] - myb[1], myb[2]));

}

int main() {

    T = read();

    while(T--) {
        solve();
    }
    

    return 0;
}