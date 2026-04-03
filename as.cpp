#include <iostream>
#include <numeric> // For std::gcd (C++17) or manual GCD
using namespace std;

class Rational {
private:
    int numerator;
    int denominator;

    void reduce() {
        int common = 1;
        for (int i = abs(numerator); i > 0; i--) {
            if (numerator % i == 0 && denominator % i == 0) {
                common = i;
                break;
            }
        }
        numerator /= common;
        denominator /= common;
    }

public:
    Rational(int n = 0, int d = 1) : numerator(n), denominator(d) {
        if (denominator == 0) denominator = 1;
        reduce();
    }

    Rational add(Rational b) {
        return Rational(numerator * b.denominator + b.numerator * denominator, denominator * b.denominator);
    }

    void print() { cout << numerator << "/" << denominator << endl; }
    void printFloat() { cout << (float)numerator / denominator << endl; }
};