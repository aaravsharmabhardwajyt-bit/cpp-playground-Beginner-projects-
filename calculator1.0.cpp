// cpp playground.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>
#include <string>
void input(long double *c, char *a, long double *b) {
    std::cout << "Enter the first number: ";
    std::cin >> *c;
    std::cout << "Enter the operator: ";
    std::cin >> *a;
    std::cout << "Enter 2nd no.: ";
    std::cin >> *b;
}

int main()
{
    std::cout << "Hello user Enjoy the calculations with 2 no. \n";
//    long double c;
//    long double b;
//    char a;
    //input(long double c, char a, long double b);
	long double c, b; //c is the first number, b is the second number
    std::cout << "Enter the first number: ";
    std::cin >> c;
    char a;
    std::cout << "Enter the operator: ";
    std::cin >> a;
    std::cout << "Enter 2nd no : ";
    std::cin >> b;

    std::string v;
    
    
    if (v != "stop"){
        
        
        while (v != "stop") {
            

            
            if (b == 0 && a == '/') {
                std::cout << "Invalid division";
                std::cin >> v;
                input(&c, &a , &b);

            }
            else {

                if (a == '+') {
                    std::cout << "The result is: ";

                    std::cout << c + b;
                    std::cin >> v;
                    input(&c, &a, &b);
                }
                else if (a == '-') {
                    std::cout << "The result is: ";
                    std::cout << c - b;
                    std::cin >> v;
                    input(&c, &a, &b);
                }
                else if (a == 'x') {
                    std::cout << "The result is: ";
                    std::cout << c * b;
                    std::cin >> v;
                    input(&c, &a, &b);
                }
                else if (a == '/') {
                    std::cout << "The result is: ";
                    std::cout << c / b;
                    std::cin >> v;
                    input(&c, &a, &b);
                }
                else if (a == '%') {
                    std::cout << "The result is: ";
                    std::cout << fmod(c, b);
                    std::cin >> v;
                    input(&c, &a, &b);
                }
                else {
                    std::cout << "Invalid operation!";
                    std::cin >> v;
                    input(&c, &a, &b);
                }

            }
            
        }
        
    }
    

    else {
        std::cout << "stopping here";
		
        //break
    }

    //while (v == "stop") {
    //    break;
    //}
    //input(&c, &a, &b);
    
    
        
        
}   

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
