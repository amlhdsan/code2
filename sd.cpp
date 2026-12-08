#include <iostream>

using namespace std;

int main() {
    int x = 0;
    cin >> x;
    int cnt = 0;

    for(int i = 100; i <= 999; ++i) {
        if(x == (i / 100) + ((i / 10) % 10) + (i % 10)) {
            cout << i << endl;
            ++cnt;
        }
    }
    cout << cnt;
    return 0;
}