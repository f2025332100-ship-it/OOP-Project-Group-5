#include "Menu item.h"

MenuItem::MenuItem(int id, string name, double p)
{
    itemID = id;
    itemName = name;
    price = p;
}

void MenuItem::display() const
{
    cout << "Item ID: " << itemID << endl;
    cout << "Item Name: " << itemName << endl;
    cout << "Price: Rs. " << price << endl;
    cout << "----------------------" << endl;
}

Restaurant::Restaurant(string name)
{
    restaurantName = name;
}

void Restaurant::addMenuItem(MenuItem item)
{
    menu.push_back(item);
}
void Restaurant::displayMenu() const
{
    cout << "\nRestaurant: " << restaurantName << endl;
    cout << "\n----- Restaurant Menu -----\n";

    for (int i = 0; i < menu.size(); i++)
    {
        menu[i].display();
    }
}