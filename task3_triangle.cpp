#include <iostream>

int main() {
    double x, y;
    std::cout << "Enter x and y: ";
    if (!(std::cin >> x >> y)) return 1;
    if (x >= 0 && y >= 0 && x + y <= 2) {
        std::cout << "Inside\n";
    } else {
        std::cout << "Outside\n";
    }
}
