#include<iostream>
#include<string>
#include<limits>
#include"OrderPlacement.h"

using namespace std;

int main() {
	OrderPlacement order;
	int choice;
	string itemName;
	int quantity;
	double price;
	do {
		cout << "\n========= Order Placement Menu =========\n";
		cout << "1. Add Item\n";
		cout << "2. Display Order\n";
		cout << "3. Calculate Total bill\n";
		cout << "4. Clear Order\n";
		cout << "5. Exit\n";
		cout << "Enter your choice: ";
		cin >> choice;
		switch (choice) {
		case 1: {
			cout << "Enter item name: ";
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear input buffer
			getline(cin, itemName);
			cout << "Enter quantity: ";
			cin >> quantity;
			cout << "Enter unit price: ";
			cin >> price;
			order.addItem(itemName, quantity, price);
			break;
		}
		case 2:
			order.displayOrder();
			break;
		case 3:
			cout << "Total bill: $" << order.calculateTotal() << endl;
			break;
		case 4:
			order.clearOrder();
			break;
		case 5:
			cout << "Exiting the program." << endl;
			break;
		default:
			cout << "Invalid choice. Please try again." << endl;
		}
	} while (choice != 5);
	return 0;
}

