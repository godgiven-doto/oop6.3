#include <iostream>
#include "Decimal.h"

int main() {
    try {
        Decimal d1(3), d2(3);
        auto it1 = d1.begin(); *it1 = 5; it1.next(); *it1 = 2; it1.next(); *it1 = 1;
        auto it2 = d2.begin(); *it2 = 5; it2.next(); *it2 = 7; it2.next(); *it2 = 0;

        std::cout << "D1: " << d1 << "\nD2: " << d2 << "\nSum: " << (d1 + d2) << std::endl;
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}