#include <iostream>

int main() {
    double voltage{}, resistance{};

    std::cout << "Powered by Matin Pourbashiri \n"
              << "\n--- Electrolab v0.1 ---\n"
              << "Enter voltage (V): ";
    if (!(std::cin >> voltage) || voltage < 0) {
        std::cout << "Invalid voltage\n";
        return 1;
    }

    std::cout << "Enter resistance (ohm): ";
    if (!(std::cin >> resistance) || resistance <= 0) {
        std::cout << "Invalid resistance\n";
        return 1;
    }

    double current = voltage / resistance;
    double power = voltage * current;

    std::cout << "Current: " << current << " A\n"
              << "Power: " << power << " W\n";

    return 0;
}
