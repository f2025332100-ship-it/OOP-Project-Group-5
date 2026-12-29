#include <iostream>
#include <vector>
#include <string>
#include "KitchenTicket.h"

using namespace std;

int main()
{
    vector<string> foodItems;

    foodItems.push_back("Chicken Burger");
    foodItems.push_back("French Fries");
    foodItems.push_back("Cold Drink");

    KitchenTicket ticket(101, 501, foodItems);

    cout << "\nFOOD DELIVERY KOT SYSTEM\n";

    cout << "\n1. Display Kitchen Ticket\n";
    cout << "2. Update Order Status\n";
    cout << "3. Mark Order Ready\n";

    ticket.display();

    ticket.updateStatus("Preparing");

    cout << "\nUpdated Order Status:\n";
    ticket.display();

    ticket.markReady();

    cout << "\nFinal Order Status:\n";
    ticket.display();

    cout << "\nFood Delivery KOT System Completed!\n";

    return 0;
}