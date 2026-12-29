#ifndef KITCHENTICKET_H
#define KITCHENTICKET_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class KitchenTicket
{
private:
    int ticketID;
    int orderID;
    vector<string> items;
    string status;

public:
    KitchenTicket(int tID, int oID, vector<string> foodItems);

    void display();
    void updateStatus(string newStatus);
    void markReady();

    int getTicketID();
    int getOrderID();
    string getStatus();
};

#endif
