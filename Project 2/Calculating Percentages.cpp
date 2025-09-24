// Calculating Discount.cpp : This program calculates the discounted price of an item.
//

#include <iostream>

using namespace std;

int main()
{
	double originalPrice = 59.95;
	double discountPercentage = 20.0;

	double discountAmount = originalPrice * (discountPercentage / 100);

	cout << "Original Price = $" << originalPrice << endl;
	cout << "Discount Percentage = " << discountPercentage << "%" << endl;
	cout << "Discount Amount = $" << discountAmount << endl;
	cout << "Discounted Price = $" << (originalPrice - discountAmount) << endl;

	return 0;
  
}
