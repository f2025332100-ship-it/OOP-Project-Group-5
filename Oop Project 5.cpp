#include <iostream>
#include "Menu item.h"

using namespace std;

int main()
{
   
    Restaurant myRestaurant("Food Paradise");

    
    myRestaurant.addMenuItem(MenuItem(1, "Burger", 500));
    myRestaurant.addMenuItem(MenuItem(2, "Pizza", 1200));
    myRestaurant.addMenuItem(MenuItem(3, "Biryani", 300));
    myRestaurant.addMenuItem(MenuItem(4, "Sandwich", 250));

    
    myRestaurant.displayMenu();

    return 0;
}
