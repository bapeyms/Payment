#pragma once
#include <string>
using namespace std;

class Payment
{
	string fullname;
	double salary;
	int yearOfEmployment;
	int bonusPercent;
	double incomeTax;
	int daysWorked;
	int daysInMonth;
	double pensionFund;
	int currentYear;

	int workExperience;
	double grossSalary;
	double deductedAmount;
	double netSalary;
public:
	Payment();
	void EnterFullname();
	void ShowFullName();

	void WorkExperience();
	int GetWorkExperience();

	void GrossSalary();
	double GetGrossSalary();

	void DeductedAmount();
	double GetDeductedAmount();

	void NetSalary();
	double GetNetSalary();
};