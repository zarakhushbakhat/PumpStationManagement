#include "WashServices.H"
#include "PumpStation.H"
#include "ServiceQueue.H"
#include "ServiceStack.H"
#include <iostream>

using namespace std;

WashServices::WashServices() : PumpStation() {
    MotorVehiclePrice = 100;
    CarPrice = 500;
    BusPrice = 1000;
}

void WashServices::displayPriceList() const {
    system("cls");
    system("color F4");
    cout << " ____________________________________________________________________________________________________________________ " << endl << endl;
    cout << "                                        WELCOME  TO THE CAR WASH SERVICES                                               " << endl << endl;
    cout << " ____________________________________________________________________________________________________________________ " << endl << endl;

    cout << "                             Price List           :                                                                      " << endl;
    cout << "  ----------------------------------------------------------------------------------------------------------------- " << endl;
    cout << " |       Motor Vehicle Price:         Rs      |                                     " << MotorVehiclePrice << "                      | " << endl;
    cout << " |----------------------------------------------- | " << "---------------------------------------------------------------|" << endl;
    cout << " |       Car Price          :         Rs      |                                     " << CarPrice << "                      |" << endl;
    cout << " |----------------------------------------------- | " << "---------------------------------------------------------------|" << endl;
    cout << " |       Bus Price          :         Rs      |                                     " << BusPrice << "                     |" << endl;
    cout << "  ------------------------------------------------------------------------------------------------------------------" << endl;
}

int WashServices::getCarWashPrice(ServiceQueue& serviceQueue) {
    displayPriceList();

    cout << "        Enter 'M' for Motor Vehicle, 'C' for Car, or 'B' for Bus: " << endl;
    cin >> vehicleType;

    if (vehicleType == 'M' || vehicleType == 'm') {
        serviceQueue.enqueueService("Motor Vehicle Wash");
        return MotorVehiclePrice;
    } else if (vehicleType == 'C' || vehicleType == 'c') {
        serviceQueue.enqueueService("Car Wash");
        return CarPrice;
    } else if (vehicleType == 'B' || vehicleType == 'b') {
        serviceQueue.enqueueService("Bus Wash");
        return BusPrice;
    } else {
        return -1; // Invalid input
    }
}

void WashServices::displayBill(ServiceStack& serviceStack) {
    totalPrice = getCarWashPrice(serviceQueue);

    if (totalPrice == -1) {
        cout << "                                 Invalid input. Please enter 'M', 'C', or 'B'.................                        " << endl;
        cout << " -----------------------------------------------------------------------------------------------------------------" << endl << endl;

        return;
    }

    cout << "         You have chosen a  ";
    if (vehicleType == 'M' || vehicleType == 'm') {
        cout << " Motor Vehicle   ";
    } else if (vehicleType == 'C' || vehicleType == 'c') {
        cout << " Car    ";
    } else if (vehicleType == 'B' || vehicleType == 'b') {
        cout << "  Bus   ";
    }
    cout << " wash service.                                                                                                              " << endl;

    cout << "                                                         ----------------------------------------------------------    " << endl;
    cout << "                                                        |                    Total Price: Rs   " << totalPrice << "                 |" << endl;
    cout << "                                                         ----------------------------------------------------------    " << endl << endl;

    cout << "  _________________________________________________________________________________________________________________    " << endl;
    cout << " |                                           Thanks For Coming!                                                  |   " << endl;
    cout << " |                                                               Hope You Like Our Services ...............        |   " << endl;
    cout << " |_________________________________________________________________________________________________________________|   " << endl << endl;
}
