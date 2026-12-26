#pragma once
#include<iostream>
#include<vector>
#include<string>


struct Orderitem {
	std::string itemName{};
	int quantity{};
	double unitPrice{};
};

class OrderPlacement {
private:
	    std::vector<Orderitem> items;

public:
	void addItem(const std::string& name, int quantity, double price);
	void displayOrder() const;
	double calculateTotal() const;
	void clearOrder();
};
