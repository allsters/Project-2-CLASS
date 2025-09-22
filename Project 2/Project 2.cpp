// Project 2.cpp : This program shows how much needs to be deducted from your salary to reach your retirement goal
//

#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double monthlySalary = 6000;
    double percentToDeduct_1 = 5;
    double percentToDeduct_2 = 7;
    double percentToDeduct_3 = 10;
    double amountDeducted;
	
	cout << "-----------------------------------------------" << endl;
	cout << "my current monthly salary is $" << monthlySalary << endl;
	cout << "-----------------------------------------------" << endl;
	cout << "First potental deduction: " << endl;
    amountDeducted = monthlySalary * (percentToDeduct_1 / 100);
	cout << "percent deducted: << 5 << %";
	cout << "amount deducted : $" << amountDeducted << endl;
	cout << "-----------------------------------------------" << endl;

	cout << "second potental deduction: " << endl;
	amountDeducted = monthlySalary * (percentToDeduct_2 / 100);
	cout << "percent deducted: << 7 <<  % ";
		cout << "amount deducted : $" << amountDeducted << endl;
		cout << "-----------------------------------------------" << endl;

	cout << "third potental deduction: " << endl;
	amountDeducted = monthlySalary * (percentToDeduct_3 / 100);
	cout << "percent deducted: << 10 <<  % ";
		cout << "amount deducted : $" << amountDeducted << endl;
	return 0;

}
