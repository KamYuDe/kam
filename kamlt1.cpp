#include <iostream>
using namespace std;

int main() {
	/*Declaration of variables*/
	char choice;
	float standardroomprice = 150.00, deluxeroomprice = 200.00, suiteroomprice = 300;
	float price_per_night, subtotal, discount, additionaldiscount, discountedvalue, final_total;
	int numberofnights;

	/*Title of System*/
	cout << "========================================\n";
	cout << "    FTMK GRAND HOTEL BOOKING SYSTEM\t\n";
	cout << "========================================\n";

	/*Options*/
	cout << "1. Standard Room - RM150.00 per night\n";
	cout << "2. Deluxe Room   - RM200.00 per night\n";
	cout << "3. Suite Room    - RM300.00 per night\n";
	cout << "----------------------------------------\n";

	/*Input*/
	cout << "Enter room type(1-3):";
	cin >> choice;//1-3 only
	cout << "Enter number of nights:";
	cin >> numberofnights;//must more or equal to 0

	switch (choice) {
	case'1':
		cout << "You selected standard room\n";
		price_per_night = standardroomprice;
		break;
	case'2':
		cout << "You selected Deluxe room\n";
		price_per_night = deluxeroomprice;
		break;
	case'3':
		cout << "You selected Suite room\n";
		price_per_night = suiteroomprice;
		break;
	default: cout << "Invalid selection! Please select options 1-3.\n";//when 1-3 are not selected
		break;
	}



	/*Promo code*/
	cout << "Do you have promo code?(Y for Yes/ N for no):";
	cin >> choice;

	if (choice == 'Y' || choice== 'y') {
		additionaldiscount = 0.1;
	}
	else if (choice == 'N' ||choice== "n") {
		additionaldiscount = 0;
	}
	else {
		cout << "Invalid selection! Please redo.";
	}


	/*Discount function*/
	if (numberofnights < 2) {
		discount = 0 + additionaldiscount;
	}
	else if (numberofnights >= 3 || numberofnights <= 5) {
		discount = 0.05 + additionaldiscount;
	}
	else if (numberofnights > 5) {
		discount = 0.1 + additionaldiscount;
	}
	else {
		cout << "Invalid selection! Please repeat process.";//when non-integer or negative number
	}




	/*Booking Summary*/
	cout << "----------- BOOKING SUMMARY ------------\n";
	cout << "Price per night:RM" << price_per_night <<".00"<< endl;
	cout << "Nights stayed:" << numberofnights << endl;
	subtotal = price_per_night * numberofnights; //function
	cout << "Subtotal: RM" << subtotal <<".00" << endl;
	discountedvalue = subtotal * (discount);
	cout << "Discount(" << discount << "%):" << discountedvalue<< ".00" << endl;


	/*final total*/
	cout << "----------------------------------------\n";
	final_total = subtotal - discountedvalue;
	cout << "Final Total :" << final_total <<".00"<< endl;
	cout << "----------------------------------------\n";


	/*Personalised message*/
	if (final_total > 1200) {
		cout << "You are eligible for free airport transfer.";
	}
	else if (final_total < 300) {
		cout << "Enjoy your vacation.";
	}
	else {
		cout << "Thank you for booking with FTMK Grand Hotel";
	}
	
	return 0;
}