#include <iostream> //TODO: Add virtual casino wallet system //and betting system
#include <string>

int main() {
	srand(static_cast<unsigned int>(time(NULL)));
	std::string choice;
	int VirtualMoney = 1000; // Starting virtual money for the player
	std::cout << "Welcome to the Casino Simulator!" << "\n";
	std::cout << "Please choose a game to play: " << "\n";
	std::getline(std::cin, choice);
	if (virtualMoney <= 0) {
		std::cout << "You have no more virtual money left. Please restart the game to play again." << "\n";
		return 0;
	}
	else {
		std::cout << "You have $" << VirtualMoney << " in your virtual wallet." << "\n";

		if (choice == "coin flip") {
			std::string CoinFlipUserChoice;
			std::cout << "Heads or Tails? (Enter 'Heads' or 'Tails'): ";
			std::getline(std::cin, CoinFlipUserChoice);
			std::string Flip[] = { "Heads", "Tails" };
			std::string finalFlip = Flip[rand() % 2];
			if (finalFlip == "Heads") {
				std::cout << "The coin landed on Heads!" << "\n";
			}
			else if (finalFlip == "Tails") {
				std::cout << "The coin landed on Tails!" << "\n";
			}
			else {
				std::cout << "Error: Invalid coin flip result." << "\n";
			}
			if (finalFlip == CoinFlipUserChoice) {
				std::cout << "You won! Your choice was " << CoinFlipUserChoice << " which was correct" << "\n";
				virtualMoney += 100; // Player wins $100 for correct guess
			}
			else {
				std::cout << "You lost! Your choice was " << CoinFlipUserChoice << " but the result was " << finalFlip << "\n";
				virualMoney -= 100; // Player loses $100 for incorrect guess
			}
		}
		else if (choice == "jackpot") {
			std::cout << "you chosed jackpot";
			std::string JackpotOptions[] = { "Cherry", "Lemon", "Orange", "Plum", "Bell", "Bar" };
			std::string JackpotFirst = JackpotOptions[rand() % 6];
			std::cout << "The first symbol is: " << JackpotFirst << "\n";
			std::string JackpotSecond = JackpotOptions[rand() % 6];
			std::cout << "The first symbol is: " << JackpotSecond << "\n";
			std::string JackpotThird = JackpotOptions[rand() % 6];
			std::cout << "The first symbol is: " << JackpotThird << "\n";
			if (JackpotFirst == JackpotSecond && JackpotSecond == JackpotThird && JackpotFirst == JackpotThird) {
				std::cout << "Congratulations! You hit the jackpot with three " << JackpotFirst << "s!" << "\n";
				virtualMoney += 1000; // Player wins $1000 for hitting the jackpot
			}
			else {
				std::cout << "Sorry, you didn't hit the jackpot. Better luck next time!" << "\n";
				virtualMoney -= 100; // Player loses $100 for not hitting the jackpot
			}
		}
		else if (choice == "dice challenge") {
			int dice1 = rand() % 6 + 1;
			int dice2 = rand() % 6 + 1;
			int PlayerSumGuess;
			//std::cout << "Guess the sum of two dice rolls (between 2 and 12): ";
			//std::cin >> PlayerSumGuess;
			std::string AboveOrBelow;
			std::cout << "Do you want to guess if the sum will be above or below your guess? (Enter 'above' or 'below'): ";
			std::cin >> AboveOrBelow;
			std::cout << "Guess the sum of two dice rolls (6 each dice): ";
			std::cin >> PlayerSumGuess;

			if (AboveOrBelow == "Above" || AboveOrBelow == "above") {
				if (dice1 + dice2 > PlayerSumGuess) {
					std::cout << "You guessed above and the sum is " << dice1 + dice2 << ". You win!" << "\n";
					virtualMoney += 50; // Player wins $50 for correct guess
				}
				else if (dice1 + dice2 == PlayerSumGuess) {
					std::cout << "You somehow hit the bullseye! The sum is exactly " << dice1 + dice2 << ". You win!" << "\n";
					virtualMoney += 150; // Player wins $150 for hitting the exact sum
				}
				else {
					std::cout << "You guessed above but the sum is " << dice1 + dice2 << " while your guess was " << PlayerSumGuess << ". You lose!" << "\n";
					virtualMoney -= 350; // Player loses $350 for incorrect guess
				}
			}
			else if (AboveOrBelow == "Below" || AboveOrBelow == "below") {
				if (dice1 + dice2 < PlayerSumGuess) {
					std::cout << "You guessed below and the sum is " << dice1 + dice2 << ". You win!" << "\n";
					virtualMoney += 50; // Player wins $50 for correct guess
				}
				else if (dice1 + dice2 == PlayerSumGuess) {
					std::cout << "You somehow hit the bullseye! The sum is exactly " << dice1 + dice2 << ". You win!" << "\n";
					virtualMoney += 150; // Player wins $150 for hitting the exact sum
				}
				else {
					std::cout << "You guessed below but the sum is " << dice1 + dice2 << " while your guess was " << PlayerSumGuess << ". You lose!" << "\n";
					virtualMoney -= 350; // Player loses $350 for incorrect guess
				}
			}
		}
		else {
			std::cout << "Invalid choice. Please choose either 'coin flip' or 'jackpot' or 'dice challenge'." << "\n";
		}
	}
	return 0;
}