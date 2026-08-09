/*
Janelle Davidson
CS-210 Project 2
Prof. Lavin
August 2nd, 2026
*/

#include <iostream>
#include <iomanip>
#include <string>
#include "AirgeadInvestmentApplication.h"

using namespace std;

//main handles application cycle and interaction from the user 
int main() {
	//option is used to verify if user wants to print multiple reports
	char option = 'Y';

	//continues running the program until the user enters 'Y' or 'y'
	while (option == 'Y' || option == 'y') {
	
		//creates AirgeadInvestmentApplication object
		AirgeadInvestmentApplication investment;

		investment.userInput(); //collects user input
		investment.calcBalanceNoMonthDeposit(); //prints report without monthly deposits
		investment.calcBalanceWithMonthDeposit(); //prints report with monthly deposits

		cout << endl;
		cout << "Would you like to generate another report ? Enter 'Y' for yes : ";
		cin >> option;

		cout << endl;
	}
	//exit message before program closes if user does not choose to print another
	cout << "Goodbye. Thanks for banking with us." << endl;

	return 0;
}

