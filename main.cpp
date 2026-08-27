//#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main() {
    char op;
    double a, b, res;

    std::cout << "Gebe deine Matheaufgabe ein:" << std::endl;
    std::cin >> a >> op >> b;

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
