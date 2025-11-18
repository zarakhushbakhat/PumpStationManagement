#ifndef OILCHANGESERVICES_H
#define OILCHANGESERVICES_H



#include "PumpStation.H"
#include "ServiceStack.H"
#include "ServiceDeque.H"

class OilChangeServices : public PumpStation {
private:
    int CarOilChangePrice;
    int BusOilChangePrice;
    char vehicleType;
    int totalPrice;
    ServiceDeque serviceDeque; // Declaration of serviceDeque

public:
    OilChangeServices();
    void displayPriceList() const;
    int getOilChangePrice(ServiceDeque& serviceDeque);  // Update the parameter type here
    void displayBill(ServiceDeque& serviceDeque);
};

#endif
