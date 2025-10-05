#include <iostream>
#include <string>
#include "Payment.h"
using namespace std;

int main()
{
	cout << "--- PAYMENT APP ---" << endl;
	Payment person;
	person.EnterFullname();
	cout << "Fullname: ";
	person.ShowFullName();

	person.WorkExperience();
	cout << "1) Work experience: ";
	cout << person.GetWorkExperience();
	cout << endl << endl;

	person.GrossSalary();
	cout << "2) Gross salary: ";
	cout << person.GetGrossSalary();
	cout << endl << endl;

	person.DeductedAmount();
	cout << "3) Deducted amount: ";
	cout << person.GetDeductedAmount();
	cout << endl << endl;

	person.NetSalary();
	cout << "4) Net salary: ";
	cout << person.GetNetSalary();
	cout << endl;
}