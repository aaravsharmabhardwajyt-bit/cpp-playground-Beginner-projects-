#include <iostream>
#include <string>
#include<cmath>
int main(){
	std::string ConvertFrom, ConvertTo;
	std::cout << "Enter the unit to convert from (Celsius/Fahrenheit): ";
	std::cin >> ConvertFrom;
	std::cout << "Enter the unit to convert to (Celsius/Fahrenheit): ";
	std::cin >> ConvertTo;
	double value;
	if (ConvertFrom == "Celsius" && ConvertTo == "Fahrenheit") {
		std::cout << "Enter the value in Celsius: ";
		std::cin >> value;
		double result = (value * 9 / 5) + 32;
		std::cout << value << " Celsius is equal to " << result << " Fahrenheit." << std::endl;
	}
	else if (ConvertFrom == "Fahrenheit" && ConvertTo == "Celsius") {
		std::cout << "Enter the value in Fahrenheit: ";
		std::cin >> value;
		double result = (value - 32) * 5 / 9;
		std::cout << value << " Fahrenheit is equal to " << result << " Celsius." << std::endl;
	}
	else {
		std::cout << "Invalid conversion types." << std::endl;
	}
	return 0;
}
