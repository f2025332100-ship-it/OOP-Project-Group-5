#pragma once
#include <iostream>
#include <string>
#include <vector>
using namespace std;

class MenuItem
{
private:
    int itemID;
    string itemName;
    double price;

public:
    MenuItem(int id, string name, double p);

    void display() const;
};

class Restaurant
{
private:
    string restaurantName;
    vector<MenuItem> menu;

public:
    Restaurant(string name);

    void addMenuItem(MenuItem item);
    void displayMenu() const;
};