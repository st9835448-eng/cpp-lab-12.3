#include <cctype>
#include <iostream>

int main() {
    char initial;
    std::cout << "First letter (A, B, C, D, E, F, G): ";
    if (!(std::cin >> initial)) return 1;

    // Sample data for the exercise.
    const char* country;
    int population, cities;
    switch (std::toupper(static_cast<unsigned char>(initial))) {
        case 'A':
            country = "Austria"; population = 9100000; cities = 201;
            break;
        case 'B':
            country = "Belgium"; population = 11700000; cities = 136;
            break;
        case 'C':
            country = "Czechia"; population = 10800000; cities = 610;
            break;
        case 'D':
            country = "Denmark"; population = 5900000; cities = 85;
            break;
        case 'E':
            country = "Estonia"; population = 1300000; cities = 47;
            break;
        case 'F':
            country = "Finland"; population = 5500000; cities = 108;
            break;
        case 'G':
            country = "Germany"; population = 84000000; cities = 2050;
            break;
        default:
            std::cout << "Unknown initial.\n";
            return 1;
    }
    std::cout << country << "\nPopulation: " << population
              << "\nCities: " << cities << '\n';
}
