/*
Janelle Davidson
CS-210 Project 2
Prof. Lavin
August 2nd, 2026
*/

#include "AirgeadInvestmentApplication.h"
#include <iostream>	
#include <iomanip>

using namespace std;

//contructor initializes variables, variables are in header file so they do not need type declared
AirgeadInvestmentApplication::AirgeadInvestmentApplication() {
	initialInvestment = 0.0; 
	monthlyDeposit = 0.0;
	annualInterest = 0.0;
	numYears = 0;
}

//userInput will collect entered user input as valid entry
void AirgeadInvestmentApplication::userInput() {
	cout << "**************************************" << endl;
	cout << "********** Data Input ****************" << endl;
	cout << endl;

	//initial investment amount entered and verified
	cout << "Initial Investment Amount: ";
	cin >> initialInvestment;

	while (initialInvestment <= 0) {
		cout << "ERROR: wrong amount entered. Enter a positive value: ";
		cin >> initialInvestment;
	}
	
	//monthly deposit amount entered and verified
	cout << "Monthly Deposit: ";
	cin >> monthlyDeposit;

	while (monthlyDeposit < 0) {
		cout << "ERROR: wrong amount entered. Enter a number greater than 0: ";
		cin >> monthlyDeposit;
	}
	
	//annual interest entered and verified
	cout << "Annual Interest: ";
	cin >> annualInterest;
	
	while (annualInterest <= 0) {
		cout << "ERROR: wrong amount entered. Enter the annual interest percent (positive number): ";
		cin >> annualInterest;
	}

	//number of years entered and verified
	cout << "Number of Years: ";
	cin >> numYears;

	while (numYears <= 0) {
		cout << "ERROR: wrong amount entered. Enter a positive number: ";
		cin >> numYears;
	}
	
	cout << endl;
	cout << "Press any key to continue . . . "; //does not continue until user input is entered
	cin.ignore();
	cin.get();
}

//prints a row in the report with formatting
void AirgeadInvestmentApplication::printReport(int year, double balance, double yearInterest) {
	cout << fixed << setprecision(2);
	cout << left << setw(8) << year << "$" << setw(20) << balance << "$" << yearInterest << endl;
}

//prints investment without monthly deposits
void AirgeadInvestmentApplication::calcBalanceNoMonthDeposit() {
	//sets initial investment amount
	double balance = initialInvestment;
	//sets monthly interest rate based off annual interest
	double monthInterestRate = (annualInterest / 100) / 12;

	cout << endl;
	cout << "      Balance and Interest Without Additional Monthly Deposits" << endl;
	cout << "=============================================================" << endl;
	cout << setw(8) << "Year" << setw(20) << "Year End Balance" << "Year End Earned Interest" << endl;
	cout << "-------------------------------------------------------------" << endl;

	//cycles through years to correctly calculate investment report
	for (int year = 1; year <= numYears; year++) {
		//resets yearly interest rate for every entered year
		double yearInterest = 0.0;

		//for every month of the year, will calculate and add interest per year
		for (int month = 1; month <= 12; month++) {
			double interest = balance * monthInterestRate;
			balance = balance + interest;
			yearInterest = yearInterest + interest;
		}
		//prints results
		printReport(year, balance, yearInterest);
	}
}

//prints investment with monthly deposits
void AirgeadInvestmentApplication::calcBalanceWithMonthDeposit() {
	//sets initial investment amount
	double balance = initialInvestment;
	//sets monthly interest rate based off annual interest
	double monthInterestRate = (annualInterest / 100) / 12;

	cout << endl;
	cout << "      Balance and Interest With Additional Monthly Deposits" << endl;
	cout << "=============================================================" << endl;
	cout << setw(8) << "Year" << setw(20) << "Year End Balance" << "Year End Earned Interest" << endl;
	cout << "-------------------------------------------------------------" << endl;

	//cycles through years to correctly calculate investment report
	for (int year = 1; year <= numYears; year++) {
		//resets yearly interest rate for every entered year
		double yearInterest = 0.0;

		//for every month of the year, will calculate and add interest per year
		for (int month = 1; month <= 12; month++) {
			balance = balance + monthlyDeposit;
			double interest = balance * monthInterestRate;
			balance = balance + interest;
			yearInterest = yearInterest + interest;
		}
		//prints results
		printReport(year, balance, yearInterest);
	}

}