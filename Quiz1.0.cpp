//TODO: Make a quiz which have MCQs and tells if the answer is correct or not. The quiz should have at least 5 questions(or more) and each question should have 4 options. The user should be able to select an option and the program should tell if the answer is correct or not. The program should also keep track of the score and display it at the end of the quiz.

#include <iostream>
#include <string>
#include "Welcome-to-quiz.h"
int main() {
	starterScreenQUIZ();
	std::string Answer;
	std::string ChooseClass;
	int score = 0;
	int CorrectAnswer = 0;
	int WrongAnswer = 0;
	std::cout << "Choose your class: ";
	std::cin >> ChooseClass;
	std::cin.ignore();
	if (ChooseClass == "7th" || ChooseClass == "7TH" || ChooseClass == "7Th") {
		std::cout << "You have chosen 7th class." << "\n";
		std::cout << "Question 1: Which Indian house was ranked at the top of the hurun India most valuble family business list released in August 2026?" << "\n";
		std::getline(std::cin, Answer);//std::cin >> Answer;
		if (Answer == "Ambani Family" || Answer == "The Ambani family" || Answer == "The Ambani Family") {
			std::cout << "Correct answer!" << "\n";

			score++;
			CorrectAnswer++;
		}
		else {
			std::cout << "Incorrect answer. The correct answer is The Ambani Family." << "\n";
			WrongAnswer++;
			score--;
		}
		std::cout << "Question 2: The Rajya Sabha passsed a historic bill in August 2026 to officially change the name of which indian state to align with its local language?" << "\n";
		std::getline(std::cin, Answer);
		if (Answer == "Kerela" || Answer == "Kerela changed to keralam" || Answer == "Kerela(changed to keralam)" ){
			std::cout << "Correct answer!" << "\n";
			score++;
			CorrectAnswer++;
		}
		else {
			std::cout << "Incorrect answer. The correct answer is Kerela." << "\n";
			WrongAnswer++;
			score--;
		}
		std::cout << "Question 3: Which space agency, in collaboration with NASA, advanced the final deployment phases of its advanced Earth-observation radar satellite project in August 2026?" << "\n";
		std::getline(std::cin, Answer);//std::cin >> Answer;
		if (Answer == "ISRO" || Answer == "Indian Space Research Organisation" || Answer == "Indian Space Research Organization" || Answer=="isro" || Answer=="Isro") {
			std::cout << "Correct answer!" << "\n";
			score++;
			CorrectAnswer++;
		}
		else {
			std::cout << "Incorrect answer. The correct answer is ISRO." << "\n";
			score--;
			WrongAnswer++;
		}
		std::cout << "Question 4: Which country assumed the roatating presidency of the UNSC for August 2026 priortizing global debates on AI safety in conflict zoones?"<<"\n";
		std::getline(std::cin, Answer);
		if (Answer == "UK" || Answer == "United Kingdom" || Answer == "uk" || Answer == "united kingdom") {
			std::cout << "Correct answer!" << "\n";
			score++;
			CorrectAnswer++;
		}
		else {
			std::cout << "Incorrect answer. The correct answer is United Kingdom." << "\n";
			WrongAnswer++;
			score--;
		}
	}
	else if (ChooseClass == "1st" || ChooseClass == "1ST") {
		std::cout << "You have chosen class 1st"<< "\n";
		std::cout << "Question 1: Which country won the FIFA world cup 2026" << "\n";
		std::getline(std::cin, Answer);
		if (Answer == "Spain" || Answer == "spain") {
			std::cout << "Correct answer!" << "\n";
			score++;
			CorrectAnswer++;
		}
		else {
			std::cout << "Incorrect answer. The correct answer is Spain." << "\n";
			WrongAnswer++;
			score--;
		}
		
	}
	//switch (ChooseClass) {
	//case "7th":  //lesson: Switch only worka with int, char, and enum types. It does not work with strings in C++. You can use if-else statements instead.
	//	
	//}
	std::cout << "You answered " << CorrectAnswer << " questions correctly." << "\n";
	std::cout << "You answered " << WrongAnswer << " questions incorrectly." << "\n";
	std::cout << "Your score is: " << score << "\n";
	return 0;
}