#include "KitchenTicket.h"

KitchenTicket::KitchenTicket(int tID, int oID, vector<string> foodItems)
{
    ticketID = tID;
    orderID = oID;
    items = foodItems;
    status = "Pending";
}

void KitchenTicket::display()
{
    cout << "\n========== KITCHEN TICKET ==========\n";

    cout << "Ticket ID: " << ticketID << endl;
    cout << "Order ID: " << orderID << endl;

    cout << "Food Items:\n";

    for (int i = 0; i < items.size(); i++)
    {
        cout << i + 1 << ". " << items[i] << endl;
    }

    cout << "Status: " << status << endl;
    cout << "====================================\n";
}

void KitchenTicket::updateStatus(string newStatus)
{
    status = newStatus;
}

void KitchenTicket::markReady()
{
    status = "Ready";
}

int KitchenTicket::getTicketID()
{
    return ticketID;
}

int KitchenTicket::getOrderID()
{
    return orderID;
}

string KitchenTicket::getStatus()
{
    return status;
}