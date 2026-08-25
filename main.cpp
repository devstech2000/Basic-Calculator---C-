#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int main() {
    char op;
    double a, b, res;

    std::cout << "Gebe zwei Zahlen und trenne sie mit einem Leerzeichen!" << std::endl;
    std::cin >> a >> b;
    std::cout << "Gebe einen Operator an (+, - , /, *)" << std::endl;
    std::cin >> op;

    if (op == '+') {
        res = a + b;
    } else if (op == '-') {
        res = a - b;
    } else if (op == '*') {
        res = a * b;
    } else if (op == '/') {
        res = a / b;
    };

    std::cout << "Das Ergebnis ist: " << res << std::endl;

    return 0;
}
