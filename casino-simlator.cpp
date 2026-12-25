#include <iostream> //TODO: Add virtual casino wallet system //and betting system
#include <string>
#include <cstdlib>
#include<cmath>
#include<ctime>
#include "Rock-paper-scissors.h"
#include "Menu-Casino-Sim.h"
bool livesLeft(int& lives, std::string& word, int& VirtualMoney) {
	if (lives == 3) {
		std::cout << "You have 3 lives left" << "\n";
	}
	else if (lives == 2) {
		std::cout << "You have 2 lives left" << "\n";
	}
	else if (lives == 1) {
		std::cout << "You have 1 life left" << "\n";
	}
	else if (lives == 0) {
		std::cout << "You have no lives left" << "\n";
		switch (lives) {
		case 0:
			std::cout << "Game Over" << "\n";
			std::cout << "The final word is: " << word << "\n";
			VirtualMoney -= 100; // Deduct $100 from virtual money for losing the game
			return false;

		}
	}
	return true;

}
void WordGuessingGame(int& VirtualMoney) {
	//srand(static_cast<unsigned int>(time(NULL)));
	int lives = 3;
	std::string Words[] = { "Apple", "Banana", "Earth", "Always", "Before", "Change", "Demand", "Effort", "Growth", "Happen", "Listen", "Notice", "People", "Player", "Reason", "Season", "Speech", "Spirit", "Spring", "Stable", "Status", "Stream", "Strong", "Studio", "Submit", "Sudden", "Suffer", "Summer", "Summit", "Sunset", "Superb", "Supper", "Supply", "System", "Talent", "Target", "Tasty", "Teacher", "Temple", "Tenant", "Tender", "Tennis", "Tenure", "Terror", "Thanks", "Theory", "Thesis", "Thirty", "Thread", "Threat", "Thrive", "Throat", "Throne", "Thrill", "Ticket", "Timber", "Timely", "Timing", "Tissue", "Tongue", "Topics", "Torque", "Towers", "Tracks", "Trades", "Tragic", "Trails", "Trains", "Traits", "Travel", "Treaty", "Trends", "Trials", "Tribes", "Tricks", "Triple", "Troops", "Trophy", "Tuners", "Tunnel", "Turner", "Twelve", "Twenty", "Typing", "Unique", "United", "Unpack", "Unseen", "Update", "Upheld", "Uplift", "Upload", "Uproot", "Upside", "Upward", "Urgent", "Usable", "Useful", "Valley", "Valued", "Valves", "Vanish", "Vapors", "Varied", "Vaster", "Vector", "Velvet", "Vendor", "Venues", "Verbal", "Verify", "Verses", "Versus", "Vessel", "Vested", "Victim", "Vector", "Viewer", "Vigils", "Villas", "Vortex", "Voices", "Volume", "Vortex", "Voters", "Voting", "Vowels", "Voyage", "Wafers", "Wagers", "Waking", "Walked", "Walker", "Wallet", "Walnut", "Wander", "Wanted", "Warmer", "Warmth", "Warned", "Warped", "Washed", "Washer", "Wasted", "Waster", "Wastes", "Waters", "Watery", "Waved", "Wavers", "Waves", "Waving", "Waxing", "Wealth", "Weapon", "Wearer", "Weasel", "Weaver", "Weekly", "Weeped", "Weight", "Weirds", "Welded", "Welder", "Wended", "Wetted", "Whales", "Wharfs", "Wheels", "Wheeze", "Whiles", "Whined", "Whines", "Whirls", "Whisky", "Whisky", "Wholly", "Whoops", "Wicked", "Wicker", "Widely", "Widens", "Widest", "Widows", "Widths", "Wields", "Wiggle", "Wilder", "Wildly", "Willow", "Winced", "Winces", "Winded", "Winder", "Window", "Winds", "Winery", "Winged", "Winger", "Winks", "Winner", "Winter", "Wintry", "Wipers", "Wiping", "Wirier", "Wiring", "Wisdom", "Wisely", "Wisest", "Wished", "Wishes", "Wisher", "Wispier", "Witchy", "Wither", "Within", "Wizard", "Wobble", "Wobbly", "Woeful", "Wolves", "Wombat", "Wonder", "Wonted", "Wooden", "Woofer", "Woolen", "Worded", "Worker", "Workup", "Worlds", "Wormed", "Worry", "Worsen", "Worthy", "Wounds", "Wovens", "Wrang", "Wraps", "Wraths", "Wreaks", "Wreath", "Wrecks", "Wrench", "Wrests", "Wretched", "Wrists", "Writer", "Writes", "Writhe", "Wrongs", "Wrongly", "Wrought", "Wrung", "Yachts", "Yawned", "Yearly", "Yearns", "Yeasts", "Yeasty", "Yelled", "Yeller", "Yellow", "Yelped", "Yields", "Yodels", "Yogurt", "Yolked", "Youngs", "Youths", "Zipper", "Zircon", "Zodiac", "Zombie", "Zoning", "Zoomed", "Zygote", "Abacus", "Abduct", "Abroad", "Absorb", "Accent", "Accept", "Access", "Accord", "Accuse", "Acidic", "Acorns", "Across", "Acting", "Action", "Active", "Actors", "Actual", "Acuten", "Adapts", "Addict", "Adding", "Addres", "Admire", "Admits", "Adored", "Adores", "Adorns", "Adrift", "Adults", "Advent", "Adverb", "Advice", "Advise", "Aerial", "Affair", "Affect", "Afford", "Afraid", "Agency", "Agenda", "Agents", "Aghast", "Agrees", "Agreed", "Ailing", "Aiming", "Airbag", "Airing", "Airman", "Airmen", "Airport", "Airway", "Aisles", "Alarms", "Albedo", "Albert", "Albums", "Alcove", "Alders", "Alertn", "Alerts", "Alibis", "Aliens", "Alight", "Aligns", "Alikes", "Aliven", "Alkali", "Allays", "Allege", "Alleys", "Allied", "Allies", "Allots", "Allows", "Alloys", "Allude", "Allure", "Almond", "Almost", "Alongs", "Alonen", "Aloofs", "Alouds", "Alphas", "Alpine", "Altars", "Alters", "Alumni", "Always", "Amazed", "Amazes", "Ambern", "Ambush", "Amends", "Amiens", "Amidst", "Amigos", "Amissn", "Ammonia", "Amount", "Ampera", "Ampler", "Amused", "Amuses", "Anchor", "Angels", "Angers", "Angina", "Angled", "Angler", "Angles", "Angora", "Angry", "Animal", "Animas", "Anions", "Ankles", "Letn", "Annals", "Anneal", "Annexn", "Annoys", "Annual", "Annuls", "Anodes", "Anoint", "Answer", "Antler", "Anuses", "Anvils", "Anxiet", "Anyhow", "Anyone", "Anyway", "Aortan", "Apaces", "Apartn", "Apathy", "Apexen", "Apices", "Apiece", "Apishn", "Aplomb", "Apneas", "Apolog", "Appall", "Appeal", "Appear", "Append", "Apples", "Applet", "Aprons", "Aptest", "Arabic", "Arable", "Arcade", "Arcan", "Arched", "Archer", "Arches", "Archiv", "Ardent", "Ardor", "Areas", "Arenas", "Argons", "Argued", "Arguer", "Argues", "Aridas", "Arisen", "Arises", "Armada", "Armful", "Armies", "Arming", "Armlet", "Armory", "Pit", "Aromas", "Around", "Arouse", "Arraig", "Arrang", "Arrays", "Arrest", "Arrive", "Arrows", "Arrowy", "Arson", "Artery", "Artful", "Artist", "Artyn", "Ascent", "Ashen", "Ashes", "Ashing", "Ashore", "Aside", "Asked", "Asker", "Asking", "Asleep", "Aspect", "Aspens", "Aspire", "Assail", "Assans", "Assays", "Assent", "Assert", "Assess", "Assets", "Assign", "Assist", "Assize", "Associ", "Assort", "Assume", "Assure", "Astern", "Asthma", "Astral", "Astray", "Astrid", "Astute", "Asylum", "Atolls", "Atomic", "Atomsa", "Atonen", "Atones", "Atopian", "Atria", "Atrium", "Attach", "Attack", "Attain", "Attent", "Attest", "Atticn", "Attire", "Attorn", "Attract", "Attun", "Auburn", "Audits", "Augers", "Augur", "August", "Aunts", "Aurora", "Austra", "Author", "Autis", "Auto", "Autumn", "Availa", "Avails", "Avenue", "Avera", "Avern", "Avers", "Avert", "Avian", "Aviary", "Avidl", "Avoids", "Avow", "Avowed", "Awaits", "Awaked", "Awaken", "Awakes", "Awards", "Aware", "Awash", "Aways", "Awful", "Awhil", "Awning", "Awoken", "Axially", "Axioms", "Axles", "Axons", "Azale", "Azimut", "Azure", "Babble", "Babes", "Baboon", "Backed", "Backer", "Backup", "Bacons", "Badges", "Badg", "Badger", "Badly", "Baffle", "Bagel", "Bagg", "Bagged", "Bagger", "Bagg", "Baggy", "Bags", "Bahama", "Bailed", "Bailer", "Bairn", "Baited", "Baits", "Baked", "Baker", "Bakery", "Bakes", "Bakin", "Balanc", "Balcon", "Balds", "Baled", "Baler", "Bales", "Balked", "Balky", "Balla", "Ballad", "Balled", "Ballot", "Balls", "Balm", "Balmy", "Balsa", "Balti", "Bambo", "Bamboo", "Banal", "Banana", "Banda", "Banded", "Bander", "Bandit", "Bandw", "Bandy", "Baned", "Banes", "Bangs", "Banish", "Banjo", "Banked", "Banker", "Banks", "Banned", "Banner", "Banns", "Banque", "Banter", "Banyan", "Banza", "Baobab", "Barbed", "Barber", "Barbs", "Barded", "Barel", "Barely", "Barer", "Barest", "Barf", "Barfly", "Barg" };

	std::string word = Words[rand() % 653];
	std::string firstLetter = word.substr(0, 1);
	std::string secondLetter = word.substr(1, 1);
	std::string thirdLetter = word.substr(2, 1);
	std::string forthLetter = word.substr(3, 1);
	std::string fifthLetter = word.substr(4, 1);
	std::string sixthLetter = word.substr(5, 1);
	std::string seventhLetter = word.substr(6, 1);
	std::string GuessFirstLetter;
	std::string GuessSecondLetter;
	std::string GuessThirdLetter;
	std::string GuessForthLetter;
	std::string GuessFifthLetter;
	std::string GuessSixthLetter;
	std::string GuessSeventhLetter;




	std::cout << "Guess the first letter of the word: " << "\n";

	while (true) {

		std::getline(std::cin, GuessFirstLetter);
		if (GuessFirstLetter == firstLetter) {
			std::cout << "Correct! The first letter is: " << firstLetter << "\n";
			break;

		}
		else {
			std::cout << "Nope wrong" << "\n";
			lives--;
			//void livesLeft(int& lives); 
			if(!livesLeft(lives, word, VirtualMoney)){ return;}
		}
	}

	std::cout << "Guess the second letter of the word: " << "\n";

	while (true) {
		//void livesLeft(int& lives);
		std::getline(std::cin, GuessSecondLetter);
		if (GuessSecondLetter == secondLetter) {
			std::cout << "Correct! The second letter is: " << secondLetter << "\n";
			break;

		}
		else {
			std::cout << "Nope wrong" << "\n";
			lives--;
			//void livesLeft(int& lives);
			if(!livesLeft(lives, word, VirtualMoney)){ return;}
		}
	}

	std::cout << "Guess the third letter of the word: " << "\n";

	while (true) {
		//void livesLeft(int& lives);
		std::getline(std::cin, GuessThirdLetter);
		if (GuessThirdLetter == thirdLetter) {
			std::cout << "Correct! The third letter is: " << thirdLetter << "\n";
			break;

		}
		else {
			std::cout << "Nope wrong" << "\n";

			lives--;
			//void livesLeft(int& lives);
			if(!livesLeft(lives, word, VirtualMoney)){ return;}
		}
	}

	std::cout << "Guess the forth letter of the word: " << "\n";

	while (true) {
		//void livesLeft(int& lives);
		std::getline(std::cin, GuessForthLetter);
		if (GuessForthLetter == forthLetter) {
			std::cout << "Correct! The forth letter is: " << forthLetter << "\n";
			break;

		}
		else {
			std::cout << "Nope wrong" << "\n";
			lives--;
			//void livesLeft(int& lives);
			if(!livesLeft(lives, word, VirtualMoney)){ return;}
		}
	}

	std::cout << "Guess the fifth letter of the word: " << "\n";

	while (true) {
		//void livesLeft(int& lives);
		std::getline(std::cin, GuessFifthLetter);
		if (GuessFifthLetter == fifthLetter) {
			std::cout << "Correct! The fifth letter is: " << fifthLetter << "\n";
			break;

		}
		else {
			std::cout << "Nope wrong" << "\n";
			lives--;
			if(!livesLeft(lives, word, VirtualMoney)){ return;}



		}
	}

	std::cout << "Guess the sixth letter of the word: " << "\n";

	while (true) {
		//void livesLeft(int& lives);
		std::getline(std::cin, GuessSixthLetter);
		if (GuessSixthLetter == sixthLetter) {
			std::cout << "Correct! The sixth letter is: " << sixthLetter << "\n";
			break;

		}
		else {
			std::cout << "Nope wrong" << "\n";
			lives--;
			//void livesLeft(int& lives);
			if(!livesLeft(lives, word, VirtualMoney)){ return;}
		}
	}

	while (true) {
		//void livesLeft(int& lives);
		std::getline(std::cin, GuessSeventhLetter);
		if (GuessSeventhLetter == seventhLetter) {
			std::cout << "Correct! The seventh letter is: " << seventhLetter << "\n";
			break;

		}
		else {
			std::cout << "Nope wrong" << "\n";
			lives--;
			if(!livesLeft(lives, word, VirtualMoney)){ return;}
		}
	}
	if (lives > 0) {
		std::cout << "Congratulations! You guessed the word correctly: " << word << "\n";
		VirtualMoney += 100; // Player wins $100 for guessing the word correctly
	}
	//else {
	//	std::cout << "Game Over! You ran out of lives." << "\n";
	//	VirtualMoney -= 100; // Player loses $100 for running out of lives

	//}
	std::cout << "The final word is: " << word << "\n";
	
	return;

}
void AskContinueOrExit(std::string &ContinueOrExit){
	std::cout << "Do you want to continue or exit? (Enter 'continue' or 'exit'): ";
	std::getline(std::cin, ContinueOrExit);
}

int main() {
	
	starterScreenCASINO();
	srand(static_cast<unsigned int>(time(NULL)));
	std::string choice;
	int VirtualMoney = 1000; // Starting virtual money for the player
	std::string ContinueOrExit;
	AskContinueOrExit(ContinueOrExit);
	
	while (ContinueOrExit == "continue") {
		//std::cout << "Do you want to continue or exit? (Enter 'continue' or 'exit'): ";
		//std::getline(std::cin, ContinueOrExit);
		std::cout << "Welcome to the Casino Simulator!" << "\n";
		std::cout << "Please choose a game to play: " << "\n";
		std::getline(std::cin, choice);



		if (VirtualMoney <= 0) {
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
					VirtualMoney += 100; // Player wins $100 for correct guess
					std::cout << "You now have " << VirtualMoney << " Virtual coins left";
					AskContinueOrExit( ContinueOrExit);
				}
				else {
					std::cout << "You lost! Your choice was " << CoinFlipUserChoice << " but the result was " << finalFlip << "\n";
					VirtualMoney -= 100; // Player loses $100 for incorrect guess
					AskContinueOrExit(ContinueOrExit);
				}
			}
			else if (choice == "jackpot") {
				std::cout << "you chosed jackpot";
				std::string JackpotOptions[] = { "Cherry", "Lemon", "Orange", "Plum", "Bell", "Bar" };
				std::string JackpotFirst = JackpotOptions[rand() % 6];
				std::cout << "The first symbol is: " << JackpotFirst << "\n";
				std::string JackpotSecond = JackpotOptions[rand() % 6];
				std::cout << "The second symbol is: " << JackpotSecond << "\n";
				std::string JackpotThird = JackpotOptions[rand() % 6];
				std::cout << "The third symbol is: " << JackpotThird << "\n";
				if (JackpotFirst == JackpotSecond && JackpotSecond == JackpotThird && JackpotFirst == JackpotThird) {
					std::cout << "Congratulations! You hit the jackpot with three " << JackpotFirst << "s!" << "\n";
					VirtualMoney += 1000; // Player wins $1000 for hitting the jackpot
					AskContinueOrExit(ContinueOrExit);
				}
				else {
					std::cout << "Sorry, you didn't hit the jackpot. Better luck next time!" << "\n";
					VirtualMoney -= 100; // Player loses $100 for not hitting the jackpot
					AskContinueOrExit(ContinueOrExit);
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
				std::getline(std::cin, AboveOrBelow);
				std::cout << "Guess the sum of two dice rolls (6 each dice): ";
				std::cin >> PlayerSumGuess;
				std::cin.ignore(); // Clear the input buffer
				if (AboveOrBelow == "Above" || AboveOrBelow == "above") {
					if (dice1 + dice2 > PlayerSumGuess) {
						std::cout << "You guessed above and the sum is " << dice1 + dice2 << ". You win!" << "\n";
						VirtualMoney += 50; // Player wins $50 for correct guess
						AskContinueOrExit(ContinueOrExit);
					}
					else if (dice1 + dice2 == PlayerSumGuess) {
						std::cout << "You somehow hit the bullseye! The sum is exactly " << dice1 + dice2 << ". You win!" << "\n";
						VirtualMoney += 150; // Player wins $150 for hitting the exact sum
						AskContinueOrExit(ContinueOrExit);
					}
					else {
						std::cout << "You guessed above but the sum is " << dice1 + dice2 << " while your guess was " << PlayerSumGuess << ". You lose!" << "\n";
						VirtualMoney -= 350; // Player loses $350 for incorrect guess
						AskContinueOrExit(ContinueOrExit);
					}
				}
				else if (AboveOrBelow == "Below" || AboveOrBelow == "below") {
					if (dice1 + dice2 < PlayerSumGuess) {
						std::cout << "You guessed below and the sum is " << dice1 + dice2 << ". You win!" << "\n";
						VirtualMoney += 50; // Player wins $50 for correct guess
						AskContinueOrExit(ContinueOrExit);
					}
					else if (dice1 + dice2 == PlayerSumGuess) {
						std::cout << "You somehow hit the bullseye! The sum is exactly " << dice1 + dice2 << ". You win!" << "\n";
						VirtualMoney += 150; // Player wins $150 for hitting the exact sum
						AskContinueOrExit(ContinueOrExit);
					}
					else {
						std::cout << "You guessed below but the sum is " << dice1 + dice2 << " while your guess was " << PlayerSumGuess << ". You lose!" << "\n";
						VirtualMoney -= 350; // Player loses $350 for incorrect guess
						AskContinueOrExit(ContinueOrExit);
					}
				}
			}
			else if (choice == "word guessing game") {
				WordGuessingGame(VirtualMoney);
				AskContinueOrExit(ContinueOrExit);
			}
			else if (choice == "rock paper scissors") {
				RockPaperScissors(VirtualMoney);
				AskContinueOrExit(ContinueOrExit);
			}
			else {
				std::cout << "Invalid choice. Please choose either 'coin flip' or 'jackpot' or 'dice challenge' or 'word guessing game' or 'rock paper scissors'." << "\n";
				AskContinueOrExit(ContinueOrExit);
			}
		}
	}
	return 0;//Use Control+shift+A to create a new file
	//Control+shift+F to Replace a word with another word
}