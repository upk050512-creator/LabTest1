#include <iostream>
#include <iomanip>
using namespace std;


int main()
{
	int Room, Night;
	double Price, Subtotal, Discount, FinalTotal;
	char Promo;

	// Display the room list and prices.

	cout << "=========================================\n";
	cout << "     FTMK GRAND HOTEL BOOKING SYSTEM\n";
	cout << "=========================================\n";
	cout << "1. Standard Room - RM150.00 per night\n";
	cout << "2. Deluxe Room   - RM200.00 per night\n";
	cout << "3. Suite Room    - RM300.00 per night\n";
	cout << "-----------------------------------------\n";

	// Prompts user enter room type and number of nights stayed. Display proper error for invalid input.

	cout << "Enter room type (1-3): ";
	cin >> Room;

	while (Room < 1 || Room > 3)
	{
		cout << "Invalid input. Please enter only number 1-3. Thank you.\n";
		cout << "\nEnter room type (1-3): ";
		cin >> Room;
	}

	cout << "Enter number of nights: ";
	cin >> Night;

	while (Night < 1)
	{
		cout << "Invalid input. Please enter only number more than 1. Thank you.\n";
		cout << "\nEnter number of nights: ";
		cin >> Night;
	}

	// Use selection control to determine room type and price.

	switch (Room)
	{
	case 1:
		cout << "\n\nYou selected Standard Room.";
		Price = 150.00;
		break;
	case 2:
		cout << "\n\nYou selected Deluxe Room.";
		Price = 200.00;
		break;
	case 3:
		cout << "\n\nYou selected Suite Room.";
		Price = 300.00;
		break;
	}

	cout << "\n\n\nDo you have a promo code? (Y for Yes / N for No): ";
	cin >> Promo;
	while (Promo != 'Y' && Promo != 'y' && Promo != 'N' && Promo != 'n')
	{
		cout << "Please only enter Y / N";
		cout << "\n\nDo you have a promo code? (Y for Yes / N for No): ";
		cin >> Promo;
	}

	// Calculate and display subtotal.

	Subtotal = 0.00;
	Subtotal = Price * Night;

	// Display all the detail.

	cout << "\n\n------------------ BOOKING SUMMARY ------------------\n\n";
	cout << setprecision(2) << fixed;
	cout << "Price per Night : RM" << Price << endl;
	cout << "Nights Stayed	: " << Night << endl;
	cout << setprecision(2) << fixed;
	cout << "Subtotal	: RM" << Subtotal << endl;

	// Apply discount policy.

	Discount = 0.00;
	if (Night == 1 || Night == 2)
		cout << "No discount.";
	else if (Night == 3 || Night == 4 || Night == 5)
	{
		Discount = Subtotal * 0.05;
		cout << "Discount (5.00%): RM" << setprecision(2) << Discount << endl;
	}
	else
	{
		Discount = Subtotal * 0.10;
		cout << "Discount (10.00%): RM" << setprecision(2) << Discount << endl;
	}

	cout << "\n-----------------------------------------------------\n";

	// Additional discount of 10% to customer who have promo code.

	FinalTotal = 0.00;
	if (Promo == 'Y' || Promo == 'y')
		FinalTotal = (Subtotal - Discount) * 0.90;
	else if (Promo == 'N' || Promo == 'n')
		FinalTotal = Subtotal - Discount;

	cout << "\nFinal Total	: RM" << setprecision(2) << FinalTotal << endl;

	// Display the personalized message.

	cout << "\n-----------------------------------------------------\n";

	if (FinalTotal >= 1200.00)
		cout << "\nYou are eligible for free airport transfer.";
	else if (FinalTotal <= 300.00)
		cout << "\nEnjoy your vacation.";
	else
		cout << "\nThank you for booking with FTMK Grand Hotel";

	cout << "\n\n====================================================";

	return 0;
}
