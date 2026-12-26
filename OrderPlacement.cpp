#include "OrderPlacement.h"
#include<iostream>
#include<iomanip>
using namespace std;

void OrderPlacement::addItem(const std::string& name, int quantity, double price) {
	if (name.empty() || quantity <= 0 || price < 0) {
		cout << "Invalid item details. Please try again." << endl;
		return;
	}
	Orderitem item;
	item.itemName = name;
	item.quantity = quantity;
	item.unitPrice = price;

	items.push_back(item);
	cout << "Item added successfully!" << endl;
}
void OrderPlacement::displayOrder() const {
	if (items.empty()) {
		cout << "No items in the order." << endl;
		return;
	}
	cout << "\n========= Order Placement =========\n";
	for (const Orderitem& item : items) {
		cout << "Item: " << item.itemName << endl;
		cout << "Quantity: " << item.quantity << endl;
		cout << "Unit Price: $" << fixed << setprecision(2) << item.unitPrice << endl;
		cout << "subtotal:" << item.quantity * item.unitPrice << endl;
		cout << "-----------------------------------\n";
	}
	cout << "total:" << calculateTotal() << endl;
}
double OrderPlacement::calculateTotal() const {
	double total = 0;
	for (const Orderitem& item : items) {
		total += item.quantity * item.unitPrice;
	}
	return total;
}
void OrderPlacement::clearOrder() {
	items.clear();
	cout << "Order cleared successfully!" << endl;
}