#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int num = 29;
    cout << num << (isPrime(num) ? " is Prime" : " is Not Prime") << endl;
    cout << "GCD of 48 and 18 is: " << gcd(48, 18) << endl;
    return 0;
}
