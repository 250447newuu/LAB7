#include <iostream>
using namespace std;
int sumDigits(int n) {
    if (n == 0) return 0;
    return (n % 10) + sumDigits(n / 10);
}
int main() {
    cout << sumDigits(123) << endl;
    cout << sumDigits(987) << endl;
    return 0;
}