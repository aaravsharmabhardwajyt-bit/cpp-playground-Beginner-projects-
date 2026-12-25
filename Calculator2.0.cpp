
#include <iostream>
#include <string>
#include<cmath>
#include "Menu-calculator.h"
void input(long double* c, char* a, long double* b) {
    std::cout << "Enter the first number: ";
    std::cin >> *c;
    std::cout << "Enter the operator: ";
    std::cin >> *a;
    std::cout << "Enter 2nd no.: ";
    std::cin >> *b;
}
int main() {
	
	menu();
    long double c, b; //c is the first number, b is the second number
    char a;
	std::string v;
    while (true) {
		input(&c, &a, &b);
        switch (a) {
		case '+':
			std::cout << "The result is: " << c + b << std::endl;
			break;
		case '-':
			std::cout << "The result is: " << c - b << std::endl;
			break;
		case '*':
			std::cout << "The result is: " << c * b << std::endl;
			break;
		case '/':
			if (b == 0) {
				std::cout << "Invalid division" << std::endl;
			}
			else {
				std::cout << "The result is: " << c / b << std::endl;
			}
			break;
		case '^':
			std::cout << "The result is: " << pow(c, b) << std::endl;
			break;
		case '%':
			if (b == 0) {
				std::cout << "Invalid division" << std::endl;
			}
			else {
				std::cout << "The result is: " << fmod(c, b) << std::endl;
			}
			break;
		case 's':
			std::cout << "The result is: " << sqrt(c) << std::endl;
			break;
		case 'l':
			if (c <= 0) {
				std::cout << "Invalid input for logarithm" << std::endl;
			}
			else {
				std::cout << "The result is: " << log(c) << std::endl;
			}
			break;
		case 'e':
			std::cout << "The result is: " << exp(c) << std::endl;
			break;
		case 't':
			std::cout << "The result is: " << tan(c) << std::endl;
			break;
		case 'c':
			std::cout << "The result is: " << cos(c) << std::endl;
			break;
		case 'i':
			std::cout << "The result is: " << sin(c) << std::endl;
			break;
		case 'h':
			std::cout << "The result is: " << cosh(c) << std::endl;
			break;
		case 'S':
			std::cout << "The result is : " << sinh(c) << std::endl;
		case 'T':
			std::cout << "The result is: " << tanh(c) << std::endl;
			break;
		case 'a':
			std::cout << "The result is: " << abs(c) << std::endl;
			break;
		case 'f':
			std::cout << "The result is: " << floor(c) << std::endl;
			break;
		case 'r':
			std::cout << "The result is: " << round(c) << std::endl;
			break;
		case 'p':
			std::cout << "The result is: " << pow(c, b) << std::endl;
			break;
		case 'C':
			std::cout << "The result is: " << pow(c, 3) << "\n";
		default:
			std::cout << "Invalid operator" << std::endl;
        }
		std::cout << "\n";
		std::cout << "type stop to stop and anything else to countinue\n"<<"\n";
		std::cin >> v;
		
		if (v == "stop") {
			break;
		}
		std::cout << "\n";
    }

    return 0;
}