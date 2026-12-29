
#include "Delivery.h"

Delivery::Delivery(int dID, int oID, string person, string address)
{
    deliveryID = dID;
    orderID = oID;
    deliveryPerson = person;
    customerAddress = address;
    status = "Assigned";
}

void Delivery::displayDelivery()
{
    cout << "\n========== DELIVERY DETAILS ==========\n";

    cout << "Delivery ID: " << deliveryID << endl;
    cout << "Order ID: " << orderID << endl;
    cout << "Delivery Person: " << deliveryPerson << endl;
    cout << "Customer Address: " << customerAddress << endl;
    cout << "Delivery Status: " << status << endl;

    cout << "======================================\n";
}

void Delivery::updateStatus(string newStatus)
{
    status = newStatus;
}

void Delivery::markDelivered()
{
    status = "Delivered";
}

int Delivery::getDeliveryID()
{
    return deliveryID;
}

int Delivery::getOrderID()
{
    return orderID;
}

string Delivery::getStatus()
{
    return status;
}
