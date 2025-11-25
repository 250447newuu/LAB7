#include <iostream>
#include <cmath>
using namespace std;
bool isPrimeHelper(int n, int divisor) {
    if (divisor > sqrt(n)) return true;
    if (n % divisor == 0) return false;
    return isPrimeHelper(n, divisor + 1);
}
bool isPrime(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;
    return isPrimeHelper(n, 3);
}
int main() {
    cout << boolalpha << isPrime(17) << endl;
    cout << boolalpha << isPrime(20) << endl;
    return 0;
}