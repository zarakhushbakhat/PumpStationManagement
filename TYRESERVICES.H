#ifndef TYRESERVICES_H
#define TYRESERVICES_H

#include "PumpStation.H"
#include "ServiceStack.H"
#include "ServiceDeque.H"
#include "ServiceQueue.H"

using namespace std;

class TyreServices : public PumpStation {
private:
    int puncturePrice;
    int airFillPrice;
    int serviceOption; // 1 for puncture, 2 for air fill.
    int totalPrice;
    ServiceDeque serviceDeque; // Declaration of serviceDeque
    ServiceQueue serviceQueue; // Declaration of serviceQueue

public:
    TyreServices();
    void displayPriceList() const;
    int getTyreServicePrice();
    void displayBill(ServiceStack& serviceStack);
};

#endif
