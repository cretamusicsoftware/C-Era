#include <iostream>
#include <cmath>    // Required for pow, sqrt, abs, round, ceil, floor
using namespace std;

int main() {

    // --- max() and min() ---
    int a = 10, b = 20;
    cout << "max(" << a << ", " << b << ") = " << max(a, b) << endl;
    cout << "min(" << a << ", " << b << ") = " << min(a, b) << endl;

    // Example: clamping a value (like audio signal limiting)
    int signal = 120;
    int clamped = max(0, min(signal, 100)); // keeps value between 0 and 100
    cout << "Clamped signal = " << clamped << endl;

    // --- pow() and sqrt() ---
    cout << "pow(2, 3) = " << pow(2, 3) << endl;   // 2^3
    cout << "pow(2, 4) = " << pow(2, 4) << endl;   // 2^4

    cout << "sqrt(9) = " << sqrt(9) << endl;       // square root

    // --- abs() ---
    int negative = -15;
    cout << "abs(" << negative << ") = " << abs(negative) << endl;

    // --- round(), ceil(), floor() ---
    double num = 4.6;

    cout << "round(" << num << ") = " << round(num) << endl; // nearest integer
    cout << "ceil(" << num << ") = " << ceil(num) << endl;   // always up
    cout << "floor(" << num << ") = " << floor(num) << endl; // always down

    return 0;
}