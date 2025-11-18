#ifndef WASHSERVICES_H
#define WASHSERVICES_H

#include "PumpStation.H"
#include "ServiceQueue.H"
#include "ServiceStack.H"



class WashServices : public PumpStation {
private:
    int MotorVehiclePrice;
    int CarPrice;
    int BusPrice;
    char vehicleType;
    int totalPrice;
	ServiceQueue serviceQueue; // Declaration of serviceQueue

public:
    WashServices();
    void displayPriceList() const;
    int getCarWashPrice(ServiceQueue& serviceQueue);
    void displayBill(ServiceStack& serviceStack);
};

#endif
