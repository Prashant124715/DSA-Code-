#include <iostream>
using namespace std;

int binum = 1111;

int bintodecimal() {
    int power = 1;
    int ans = 0;

    while (binum > 0) {
        int rem = binum % 10;
        ans += rem * power;
        binum = binum / 10;
        power = power * 2;
    }

    return ans;
}

int main() {
    cout << bintodecimal() << endl;
    return 0;
}