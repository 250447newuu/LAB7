#include <iostream>
using namespace std;
void printDescending(int n) {
    if (n == 0) return;
    cout << n << " ";
    printDescending(n - 1);
}
int main() {
    printDescending(5);
    cout << endl;
    printDescending(3);
    cout << endl;
    return 0;
}