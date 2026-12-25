#pragma once
#include <iostream>
#include <string>
#include <ctime>
void RockPaperScissors() {
	srand(static_cast<unsigned int>(time(NULL)));
	std::string AvailableOptions[] = { "rock", "paper", "scissors" };
	std::string PlayerChoice;
	std::cout<<"Choose rock, paper, or scissors: ";
	std::cin >> PlayerChoice;
	std::string ComputerChoice = AvailableOptions[rand() % 3];
	if (PlayerChoice == ComputerChoice) {
		std::cout << "It's a tie! Both chose " << PlayerChoice << ".\n";
	}
	else if ((PlayerChoice == "rock" && ComputerChoice == "scissors") ||
		(PlayerChoice == "paper" && ComputerChoice == "rock") ||
		(PlayerChoice == "scissors" && ComputerChoice == "paper")) {
		std::cout << "You win! " << PlayerChoice << " beats " << ComputerChoice << ".\n";
	}
	else {
		std::cout << "You lose! " << ComputerChoice << " beats " << PlayerChoice << ".\n";
	}
}