#include "TyreServices.H"
#include "PumpStation.H"
#include "ServiceDeque.H"
#include "ServiceQueue.H"
#include "ServiceStack.H"
#include <iostream>

using namespace std;

TyreServices::TyreServices() : PumpStation() {
    puncturePrice = 200;
    airFillPrice = 50;
}

void TyreServices::displayPriceList() const {
    system("cls");
    system("color F9");
    cout << " ____________________________________________________________________________________________________________________ " << endl
         << endl;
    cout << "                                         Welcome to Tyre Services...                                                  " << endl;
    cout << " ____________________________________________________________________________________________________________________ " << endl
         << endl;
    cout << "                        Price List:                                                                                   " << endl;
    cout << "  -----------------------------------------------------------------------------------------------------------------" << endl;
    cout << " |   1. Puncture Tyre:        RS                  | "
         << "                         " << puncturePrice << "                                   |" << endl;
    cout << " |----------------------------------------------- | "
         << "---------------------------------------------------------------|" << endl;
    cout << " |   2. Air Fill in Tyre:     RS                  | "
         << "                         " << airFillPrice << "                                    |" << endl;
    cout << "  -----------------------------------------------------------------------------------------------------------------" << endl;
}

int TyreServices::getTyreServicePrice() {
    displayPriceList();
    cout << "Enter your choice (1 for Puncture, 2 for Air Fill): ";
    cout << endl;
    cin >> serviceOption;

    if (serviceOption == 1) {
        serviceDeque.enqueueFront("Puncture Tyre");
        return puncturePrice;
    } else if (serviceOption == 2) {
        serviceDeque.enqueueRear("Air Fill in Tyre");
        return airFillPrice;
    } else {
        cout << "Invalid input. Please enter 1 for Puncture or 2 for Air Fill." << endl;
        return -1; // Invalid input
    }
}

void TyreServices::displayBill(ServiceStack& serviceStack) {
    totalPrice = getTyreServicePrice();

    if (totalPrice == -1) {
        cout << "Invalid input. Please enter 1 for Puncture or 2 for Air Fill." << endl;
        cout << " -----------------------------------------------------------------------------------------------------------" << endl << endl;
        return;
    }

    cout << "You have chosen ";
    if (serviceOption == 1) {
        cout << "Puncture Tyre";
    } else if (serviceOption == 2) {
        cout << "Air Fill in Tyre";
    }
    cout << "." << endl;

    cout << "                                                         ----------------------------------------------------------    " << endl;
    cout << "                                                        |                    Total Price: Rs   " << totalPrice << "                 |" << endl;
    cout << "                                                         ----------------------------------------------------------    " << endl << endl;

    cout << "  _________________________________________________________________________________________________________________    " << endl;
    cout << " |                                           Thanks For Comming !                                                  |   " << endl;
    cout << " |                                                               Hope You Like Our Services ...............        |   " << endl;
    cout << " |_________________________________________________________________________________________________________________|   " << endl << endl;
}
