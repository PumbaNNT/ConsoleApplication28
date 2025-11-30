#include <iostream>
using namespace std;

void printRectangle(int N, int K) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < K; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

long long factorial(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int cube(int x) {
    return x * x * x;
}

int maxOfTwo(int a, int b) {
    return (a > b ? a : b);
}

bool isPositive(int x) {
    return x > 0;
}

int main() {
    printRectangle(3, 5);
    cout << factorial(5) << endl;
    cout << isPrime(17) << endl;
    cout << cube(3) << endl;
    cout << maxOfTwo(10, 7) << endl;
    cout << isPositive(-4) << endl;
    return 0;
}
