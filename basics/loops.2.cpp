#include <iostream>
using namespace std;

int main() {
    int a = 10, b = 25, c = 70, d = 45;

    if (a >= b && a >= c && a >= d) {
        cout << a;
    }
    else if (b >= a && b >= c && b >= d) {
        cout << b;
    }
    else if (c >= a && c >= b && c >= d) {
        cout << c;
    }
    else {
        cout << d;
    }

    return 0;
}
