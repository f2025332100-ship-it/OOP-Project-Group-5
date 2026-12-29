#ifndef DELIVERY_H
#define DELIVERY_H
#include <iostream>
#include <string>
using namespace std;
class Delivery
{
private:
    int deliveryID;
    int orderID;
    string deliveryPerson;
    string customerAddress;
    string status;
public:
    Delivery(int dID, int oID, string person, string address);

    void displayDelivery();
    void updateStatus(string newStatus);
    void markDelivered();

    int getDeliveryID();
    int getOrderID();
    string getStatus();
};

#endif
