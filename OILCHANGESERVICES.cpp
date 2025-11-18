#include "OilChangeServices.H"
#include "PumpStation.H"




#include <iostream>
using namespace std;



OilChangeServices::OilChangeServices() : PumpStation(0, "Oil Change"), CarOilChangePrice(200), BusOilChangePrice(400) {}

void OilChangeServices::displayPriceList() const {
    system("cls");
    system("color F0");
    cout << " ____________________________________________________________________________________________________________________ " << endl << endl;
    cout << "                                      Welcome to the Oil Change Services...                                           " << endl;
    cout << " ____________________________________________________________________________________________________________________ " << endl << endl;

    cout << "                        Price List:                                                                                   " << endl;
    cout << "  -----------------------------------------------------------------------------------------------------------------" << endl;
    cout << " |       Car Oil ChangePrice          :   Rs	  |                               " << CarOilChangePrice << "                              |" << endl;
    cout << " |----------------------------------------------- | " << "---------------------------------------------------------------|" << endl;
    cout << " |       Bus Oil ChangePrice          :   Rs	  |                               " << BusOilChangePrice << "                              |" << endl;
    cout << "  -----------------------------------------------------------------------------------------------------------------" << endl;
}

int OilChangeServices::getOilChangePrice(ServiceDeque& serviceDeque) {
    displayPriceList();
    cout << "Enter 'C' for Car or 'B' for Bus: ";
    cout << endl;
    cin >> vehicleType;

    if (vehicleType == 'C' || vehicleType == 'c') {
        serviceDeque.push("Car Oil Change");
        return CarOilChangePrice;
    } else if (vehicleType == 'B' || vehicleType == 'b') {
        serviceDeque.push("Bus Oil Change");
        return BusOilChangePrice;
    } else {
        return -1; // Invalid input
    }
}

void OilChangeServices::displayBill(ServiceDeque& serviceDeque) {
    totalPrice = getOilChangePrice(serviceDeque);

    if (totalPrice == -1) {
        cout << "Invalid input. Please enter 'C' or 'B'." << endl;
        cout << " -----------------------------------------------------------------------------------------------------------------" << endl << endl;
        return;
    }

    cout << "You have chosen a ";
    if (vehicleType == 'C' || vehicleType == 'c') {
        cout << "Car";
    } else if (vehicleType == 'B' || vehicleType == 'b') {
        cout << "Bus";
    }
    cout << " oil change service." << endl;

    cout << "                                                         ----------------------------------------------------------    " << endl;
    cout << "                                                        |                    Total Price: Rs   " << totalPrice << "                 |" << endl;
    cout << "                                                         ----------------------------------------------------------    " << endl << endl;

    cout << "  _________________________________________________________________________________________________________________    " << endl;
    cout << " |                                           Thanks For Comming !                                                  |   " << endl;
    cout << " |                                                               Hope You Like Our Services ...............        |   " << endl;
    cout << " |_________________________________________________________________________________________________________________|   " << endl << endl;
}
