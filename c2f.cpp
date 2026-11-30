#include <iostream>

int main() {
    double celsius;

    std::cout << "Enter temperature in Celsius: ";
    if (!(std::cin >> celsius)) {
        std::cerr << "Invalid input.\n";
        return 1;
    }

    double fahrenheit = celsius * 9.0 / 5.0 + 32.0;

    std::cout << celsius << " C = " << fahrenheit << " F\n";
    return 0;
}
