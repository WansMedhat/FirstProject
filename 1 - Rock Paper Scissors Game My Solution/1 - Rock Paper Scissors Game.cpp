#include<iostream>
#include<cmath>
#include<string>
#include<cstdlib>
#include<ctime>
using namespace std;

enum enChoose { Rock = 1, Paper = 2, Scissors = 3 };

short ReadPositiveNumber(string Message) {

	short Number = 0;

	do {
		cout << Message << endl;
		cin >> Number;

	} while (Number < 0);
	return Number;
}

string ComputerFuncChoice(short From , short To){

	short Choice = 0;

	Choice = rand() % (To - From + 1) + From;

	switch (Choice) {

	case enChoose::Rock:
		return"Rock";
	case enChoose::Paper:
		return"Paper";
	case enChoose::Scissors:
		return"Scissors";
	}
}	

string MyFuncChoice() {


	short Choice = 0;

	cout << "Your Choice : [1]:Rock, [2]:Paper, [3]:Scissors ?";
	cin >> Choice;

	switch (Choice) {
	
	case enChoose::Rock:
		return"Rock";
	case enChoose::Paper:
		return"Paper";
	case enChoose::Scissors:
		return"Scissors";
	}
}

string RoundWinnerFunc(string MyChoice , string ComputerChoice) {

	if (MyChoice == "Paper" && ComputerChoice == "Rock")
		return "Player 1";
	else if (MyChoice == "Scissors" && ComputerChoice == "Paper")
		return "Player 1";
	else if (MyChoice == "Rock" && ComputerChoice == "Scissors")
		return "Player 1";
	else if (MyChoice == "Rock" && ComputerChoice == "Rock")
		return "No Winner";
	else if (MyChoice == "Paper" && ComputerChoice == "Paper")
		return "No Winner";
	else if (MyChoice == "Scissors" && ComputerChoice == "Scissors")
		return "No Winner";
	else
		return "Computer";
}

void StartRound(short& MyCounter, short& ComputerCounter, short& TieCounter, short& GameRounds) {

	short NumberOfRounds = ReadPositiveNumber("How Many Rounds You Want To Play (1 - 10) : ");
	
	for (int i = 1; i <= NumberOfRounds; i++) {

		cout << "\nRound [" << i << "] begins : \n\n" << endl;

		string MyChoice = MyFuncChoice();
		string ComputerChoice = ComputerFuncChoice(1, 3);
		string RoundWinner = RoundWinnerFunc(MyChoice, ComputerChoice);

		cout << "\n_______________Round [" << i << "]_______________\n\n";
		cout << "Player 1 Choice :  " << MyChoice << endl;
		cout << "Computer Choice :  " << ComputerChoice << endl;
		cout << "Round Winner    : " << "[" << RoundWinner << "]";
		GameRounds++;

		if (RoundWinner == "Player 1") {
			system("color 2F");
			MyCounter++;
		}
		else if (RoundWinner == "Computer") {
			ComputerCounter++;
			system("color 4f");
		}
		else {
			system("color 6F");
			TieCounter++;
		}
		cout<<"\n\n______________________________________\n";

	}
}

void GameOver(){

	short MyCounter = 0;
	short ComputerCounter = 0;
	short TieCounter = 0;
	short GameRounds = 0;

	StartRound(MyCounter, ComputerCounter, TieCounter, GameRounds);

	cout << "\t\t__________________________________________________" << endl<<endl;
	cout << "\t\t             +++ G a m e O v e r +++              " << endl << endl;
	cout << "\t\t__________________________________________________" << endl << endl;
	cout << "\t\t__________________ [Game Results]__________________" << endl << endl;
	cout << "\t\tGame Rounds          :  " << GameRounds << endl;
	cout << "\t\tPlayer1 Won Times    :  " << MyCounter << endl;
	cout << "\t\tComputer Won Times   :  " << ComputerCounter << endl;
	cout << "\t\tDraw Times           :  " << TieCounter << endl;
	if (MyCounter > ComputerCounter)
		cout << "\t\tFinal Winner         :  Player1" << endl;
	else if (MyCounter < ComputerCounter)
		cout << "\t\tFinal Winner         :  Computer" << endl;
	else 
		cout << "\t\tFinal Winner         :  No Winner" << endl;

}

void StartGame() {

	char PlayAgain = 'Y';
	do {
		
		system("cls");
		system("color 0F");

		GameOver();
		cout << "___________________________________________________" << endl;
		cout << "Do you Want To Play Again ? Y/N?" << endl;
		cin >> PlayAgain;
		
		PlayAgain = toupper(PlayAgain);
	} while (PlayAgain == 'Y');
}
int main() {

	srand((unsigned)time(NULL));

	StartGame();
	
}
