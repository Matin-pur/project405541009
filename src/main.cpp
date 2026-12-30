#include <iostream>

int main() {
    int option{};
    double voltage{}, resistance{};

    std::cout << "Powered by Matin Pourbashiri\n";

    while (true) {
        std::cout << "\n--- ElectroLab v0.2 ---\n"
                  << "1. Calculate current and power\n"
                  << "0. Exit\n"
                  << "Enter your option: ";

        if (!(std::cin >> option) || option == 0) {
            break;
        }

        switch (option) {
        case 1: {
            std::cout << "Enter voltage (V): ";
            if (!(std::cin >> voltage) || voltage < 0) {
                std::cout << "Invalid voltage\n";
                break;
            }

            std::cout << "Enter resistance (ohm): ";
            if (!(std::cin >> resistance) || resistance <= 0) {
                std::cout << "Invalid resistance\n";
                break;
            }

            double current = voltage / resistance;
            double power = voltage * current;

            std::cout << "Current: " << current << " A\n"
                      << "Power: " << power << " W\n";
            break;
        }
        default:
            std::cout << "Unknown option\n";
        }
    }

    return 0;
}