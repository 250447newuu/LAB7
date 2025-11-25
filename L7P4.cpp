#include <iostream>
using namespace std;
int sumNatural(int n) {
    if (n == 0) return 0;
    return n + sumNatural(n - 1);
}

int main() {
    cout << sumNatural(5) << endl;
    cout << sumNatural(10) << endl;
    return 0;
}