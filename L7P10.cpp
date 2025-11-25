#include <iostream>
using namespace std;
int reverseNum(int n, int rev = 0) {
    if (n == 0) return rev;
    return reverseNum(n / 10, rev * 10 + n % 10);
}
bool isPalindrome(int n) {
    return n == reverseNum(n);
}
int main() {
    cout << boolalpha << isPalindrome(121) << endl;
    cout << boolalpha << isPalindrome(123) << endl;
    return 0;
}