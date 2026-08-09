/*
Janelle Davidson
CS-210 Project 2
Prof. Lavin
August 2nd, 2026
*/

#ifndef AIRGEADINVESTMENTAPPLICATION_H //Header guard prevents file from being included twice
#define AIRGEADINVESTMENTAPPLICATION_H

class AirgeadInvestmentApplication { //defines the functions and data for AirgeadInvestmentApplication calculator
private:
	//private user input variables that only this class can access
	double initialInvestment; //how much is deposited at start
	double monthlyDeposit; //how much is deposited every month
	double annualInterest; //yearly interest rate  
	int numYears; //number of years 

public:
	//constructor
	AirgeadInvestmentApplication();

	//gets user input
	void userInput();

	//displays report without the monthly deposit
	void calcBalanceNoMonthDeposit();

	//displays report with the monthly deposit
	void calcBalanceWithMonthDeposit();

	//prints report for one year
	void printReport(int year, double balance, double yearInterest);

};

#endif //header guard end