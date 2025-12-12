#include <iostream>
#include <iomanip>
using namespace std;

double calculateDiscount(int num2, double subtotal);
double computeAmounts(int num3, double subtotal);
double applyPromo(char promo, double amount);
void displayMessage(double finaltotal);
void displaySummary(double price, int night, double subtotal, double discount, double finaltotal);

int main()
{
	int Night;
	double Price, Subtotal, Discount, FinalTotal, GrandTotal;
	double getPrice[3];
	char Promo, Booking;

	Price = 0.00;
	Night = 0;
	GrandTotal = 0.00;
do
	{
	// Display the room list and prices.

	cout << "\n=========================================\n";
	cout << "     FTMK GRAND HOTEL BOOKING SYSTEM\n";
	cout << "=========================================\n";
	cout << "1. Standard Room - RM150.00 per night\n";
	cout << "2. Deluxe Room   - RM200.00 per night\n";
	cout << "3. Suite Room    - RM300.00 per night\n";
	cout << "-----------------------------------------\n";

	// Prompts user enter room type and number of nights stayed. Display proper error for invalid input.

	cout << "Enter room type (1-3): ";
	int r = 0;
	cin >> getPrice[r];

	while (getPrice[r] < 1 || getPrice[r] > 3)
	{
		cout << "Invalid input. Please enter only number 1-3. Thank you.\n";
		cout << "\nEnter room type (1-3): ";
		cin >> getPrice[r];
	}

	// modify my getPrice from user-defined function to array.
	if (getPrice[r] == 1)
	{
		cout << "\nYou selected Standard Room.\n";
		Price = 150.00;
	}
	else if (getPrice[r] == 2)
	{
		cout << "\nYou selected Deluxe Room.\n";
		Price = 200.00;
	}
	else
	{
		cout << "\nYou selected Suite Room.\n";
		Price = 300.00;
	}
	
	cout << "\nEnter number of nights: ";
	cin >> Night;

	while (Night < 1)
	{
		cout << "Invalid input. Please enter only number more than 1. Thank you.\n";
		cout << "\nEnter number of nights: ";
		cin >> Night;
	}

	cout << "\n\nDo you have a promo code? (Y for Yes / N for No): ";
	cin >> Promo;
	while (Promo != 'Y' && Promo != 'y' && Promo != 'N' && Promo != 'n')
	{
		cout << "Please only enter Y / N";
		cout << "\nDo you have a promo code? (Y for Yes / N for No): ";
		cin >> Promo;
	}

	// Calculate subtotal.
	Subtotal = 0.00;
	Subtotal = Price * Night;

	Discount = calculateDiscount(Night, Subtotal);
	FinalTotal = computeAmounts(Night, Subtotal);
	FinalTotal = applyPromo(Promo, FinalTotal);

	// Display all the detail.
	displaySummary(Price, Night, Subtotal, Discount, FinalTotal);

	cout << "\n-----------------------------------------------------\n";

	// Display the personalized message.
	displayMessage(FinalTotal);

	// Calculate and display the grand total for all bookings.
	GrandTotal = GrandTotal += FinalTotal;

	cout << "\n\n====================================================";

	// a. Repetition - Ask user if they want to make another booking.
	cout << "\n\nDo you want to make another booking? (Y for Yes / N for No): ";
	cin >> Booking;
	} 

while (Booking == 'Y' || Booking == 'y');
	
	cout << "\n\nYour Grand Total for all bookings is: RM" << setprecision(2) << GrandTotal << endl;

	cout << "\n\nThank you for using FTMK Grand Hotel Booking System. Goodbye!\n\n\n";

return 0;
}

// b. Modularity - user -defined functions for a. to f.

double calculateDiscount(int num2, double subtotal)
{
	double discount;
	discount = 0.00;
	if (num2 == 1 || num2 == 2)
		discount = 0.00;
	else if (num2 == 3 || num2 == 4 || num2 == 5)
		discount = subtotal * 0.05;
	else
		discount = subtotal * 0.10;
	return discount;
}

double computeAmounts(int num3, double subtotal)
{
	double finaltotal;
	finaltotal = 0.00;
	if (num3 == 1 || num3 == 2)
		finaltotal = subtotal;
	else if (num3 == 3 || num3 == 4 || num3 == 5)
		finaltotal = subtotal * 0.95;
	else
		finaltotal = subtotal * 0.90;
	return finaltotal;
}

double applyPromo(char promo, double amount)
{
	double finalamount;
	finalamount = 0.00;
	if (promo == 'Y' || promo == 'y')
		finalamount = amount * 0.90;
	else if (promo == 'N' || promo == 'n')
		finalamount = amount;
	return finalamount;
}

void displayMessage(double finaltotal)
{
	if (finaltotal >= 1200.00)
		cout << "\nYou are eligible for free airport transfer.";
	else if (finaltotal <= 300.00)
		cout << "\nEnjoy your vacation.";
	else
		cout << "\nThank you for booking with FTMK Grand Hotel";
}

void displaySummary(double price, int night, double subtotal, double discount, double finaltotal)
{
	cout << "\n\n------------------ BOOKING SUMMARY ------------------\n\n";
	cout << setprecision(2) << fixed;
	cout << "Price per Night	: RM" << price << endl;
	cout << "Nights Stayed	: " << night << endl;
	cout << setprecision(2) << fixed;
	cout << "Subtotal	: RM" << subtotal << endl;

	if (night == 1 || night == 2)
		cout << "No discount." << endl;
	else if (night == 3 || night == 4 || night == 5)
		cout << "Discount(5.00%) : RM" << setprecision(2) << discount << endl;
	else
		cout << "Discount(10.00%): RM" << setprecision(2) << discount << endl;

	cout << "\n-----------------------------------------------------\n";
	cout << "\nFinal Total	: RM" << setprecision(2) << finaltotal << endl;
}