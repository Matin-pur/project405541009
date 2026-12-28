#include <iostream>

int main () {
    double voltage{}, resistance{};

    std::cout << "Powered by Matin Pourbashiri \n"
	      << "\n--- Electrolab ---\n"
	      << "Enter voltage (V): ";
    std::cin >> voltage;

    std::cout << "Enter resistance (ohm): ";
    std::cin >> resistance;

    double current = voltage / resistance;
    double power = voltage * current;

    std::cout << "Current: " << current << " A\n"
	      << "Power: " << power << " W\n";

    return 0;
}
