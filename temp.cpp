#include <iostream>

int main() {
    // double tempf = 47;
    // double tempc = (tempf - 32) * 5 / 9;
    // std::cout << "The temperature in celsius is " << tempc << "\n";

    double tempf;
    double tempc;
    std::cout << "Enter the temperature in Farenheit: ";
    std::cin >> tempf;

    tempc = (tempf - 32) * 5 / 9;
    std::cout << "The temperature in celsius is " << tempc << "\n";
}