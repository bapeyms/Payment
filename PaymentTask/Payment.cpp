#include <iostream>
#include <string>
#include "Payment.h"
using namespace std;

Payment::Payment()
{
	salary = 0.0;
	yearOfEmployment = 0;
	bonusPercent = 0;
	incomeTax = 0.0;
	daysWorked = 0;
	daysInMonth = 0;
	deductedAmount = 0.0;
	pensionFund = 0.0;
	currentYear = 0;
	workExperience = 0;
	grossSalary = 0.0;
	netSalary = 0.0;
}

void Payment::EnterFullname()
{
	char buffer[256];
	cout << "Enter a full name: ";
	cin.getline(buffer, 256);
	fullname = buffer;
}
void Payment::ShowFullName()
{
	cout << fullname;
	cout << endl << endl;
}

void Payment::WorkExperience()
{
	cout << "Enter a current year: ";
	cin >> currentYear;
	cin.ignore(1000, '\n');
	cout << "Enter a year of employment: ";
	cin >> yearOfEmployment;
	cin.ignore(1000, '\n');

	workExperience = currentYear - yearOfEmployment;
}
int Payment::GetWorkExperience()
{
	return workExperience;
}

void Payment::GrossSalary()
{
	double baseSalary = 0.0;
	cout << "Enter a salary: ";
	cin >> salary;
	cin.ignore(1000, '\n');
	cout << "Enter worked days: ";
	cin >> daysWorked;
	cin.ignore(1000, '\n');
	cout << "Enter days in the month: ";
	cin >> daysInMonth;
	cin.ignore(1000, '\n');
	cout << "Enter a bonus percent: ";
	cin >> bonusPercent;
	cin.ignore(1000, '\n');
	baseSalary = salary * ((double)daysWorked / daysInMonth);
	grossSalary = baseSalary * (1 + (bonusPercent / 100.0));
	cout << endl;
}
double Payment::GetGrossSalary()
{
	return grossSalary;
}

void Payment::DeductedAmount()
{
	pensionFund = grossSalary * 0.01;
	incomeTax = (grossSalary - pensionFund) * 0.13;
	deductedAmount = pensionFund + incomeTax;
}
double Payment::GetDeductedAmount()
{
	return deductedAmount;
}

void Payment::NetSalary()
{
	netSalary = grossSalary - deductedAmount;
}
double Payment::GetNetSalary()
{
	return netSalary;
}
