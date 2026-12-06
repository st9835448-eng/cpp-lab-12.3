#include <iostream>

int main() {
    int n;
    std::cout << "Enter a three-digit number: ";
    if (!(std::cin >> n) || n < 100 || n > 999) {
        std::cout << "Expected an integer from 100 to 999.\n";
        return 1;
    }
    int hundreds = n / 100;
    int tens = n / 10 % 10;
    int units = n % 10;
    int sum = 0;
    if (hundreds > 3) sum += hundreds;
    if (tens > 3) sum += tens;
    if (units > 3) sum += units;
    std::cout << "Digits: " << hundreds << ' ' << tens << ' ' << units
              << "\nSum: " << sum << '\n';
}
