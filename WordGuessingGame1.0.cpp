#include <iostream>
#include <string>
#include <cstdlib>
#include<cmath>
#include<ctime>
void livesLeft(int &lives, std::string &word) {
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
			exit(0);
			break;
		}
	}

}
int main() {
	//srand(time(NULL));
	srand(static_cast<unsigned int>(time(NULL)));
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
			livesLeft(lives, word);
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
			livesLeft(lives, word);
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
			livesLeft(lives, word);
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
			livesLeft(lives, word);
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
			livesLeft(lives, word);
				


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
			livesLeft(lives, word);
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
			livesLeft(lives, word);
		}
	}

	std::cout << "The final word is: " << word << "\n";



	return 0;
}












