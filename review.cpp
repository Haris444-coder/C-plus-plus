#include <iostream>

int main() {
    double weightM;
    double weightE;
    std::cout << "Please enter the weight of any item: ";
    std::cin >> weightE;
    weightM = weightE * 3.73/9.81;
    std::cout << "The weight of the item on Mars is: " << weightM << "kg\n";


    double miles;
    double km;
    std::cout << "Please enter the distance in miles ";
    std::cin >> miles;
    km = miles * 1.60934;
    std::cout << "The distance in kilometers is: " << km << "km\n";
}