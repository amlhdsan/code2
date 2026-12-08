#include <iostream>

using namespace std;

int gcd(int myb, int b) {
    if(myb == 0) {
        return b;
    }
    else {
        return gcd(b, myb % b);
    }
} 

int main() {

    int myb, b;

    scanf("%d %d", &myb, &b);

    printf("%d", gcd(myb, b));


    return 0;
}