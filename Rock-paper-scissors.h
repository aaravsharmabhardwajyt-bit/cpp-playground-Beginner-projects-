#pragma once
#include <iostream>
#include <string>
#include <ctime>
void RockPaperScissors(int &VirtualMoney) {
	srand(static_cast<unsigned int>(time(NULL)));
	std::string AvailableOptions[] = { "rock", "paper", "scissors" };
	std::string PlayerChoice;
	std::cout<<"Choose rock, paper, or scissors: ";
	std::getline(std::cin, PlayerChoice);
	std::string ComputerChoice = AvailableOptions[rand() % 3];
	if (PlayerChoice == ComputerChoice) {
		std::cout << "It's a tie! Both chose " << PlayerChoice << ".\n";
		VirtualMoney += 0; // No change in virtual money for a tie
		
	}
	else if ((PlayerChoice == "rock" && ComputerChoice == "scissors") ||
		(PlayerChoice == "paper" && ComputerChoice == "rock") ||
		(PlayerChoice == "scissors" && ComputerChoice == "paper")) {
		std::cout << "You win! " << PlayerChoice << " beats " << ComputerChoice << ".\n";
		VirtualMoney += 100; // Player wins $100 for winning the game
	}
	else {
		std::cout << "You lose! " << ComputerChoice << " beats " << PlayerChoice << ".\n";
		VirtualMoney -= 50; // Player loses $50 for losing the game
	}
}