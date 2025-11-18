#include <iostream>
#include "Menu.H"
#include "PumpStation.H"
#include <windows.h>
#include "WashServices.H"
#include "OilChangeServices.H"
#include "PetrolpumpStation.H"
#include <conio.h>
#include "DieselpumpStation.H"
#include "GasspumpStation.H"
#include "TyreServices.H" 
#include "ServiceDeque.H"
#include "ServiceQueue.H"
#include "ServiceStack.H"

using namespace std;

Menu::Menu() {}



void Menu::display() {
    char choice;
    PumpStation p;
    cout << p;
    Sleep(10000);
    
    ServiceDeque serviceDeque;  // Declare a ServiceDeque

    do {
        system("cls");
        system("color 8F");
        cout << " ---------------------------------------------------------------------------------------------------------------------" << endl << endl;
        cout << "                                             CHOOSE  PUMP STATION / SERVICES                                          " << endl << endl;
        cout << " ---------------------------------------------------------------------------------------------------------------------" << endl << endl << endl;
        cout << " _____________________________________________________________________________________________________________________" << endl << endl;
        cout << "             1.|                   Petrol Pump Station                              |                                 " << endl;
        cout << " _____________________________________________________________________________________________________________________" << endl;
        cout << "             2.|                   Diesel Pump Station                              |                                 " << endl;
        cout << " _____________________________________________________________________________________________________________________" << endl;
        cout << "             3.|                   Gas Pump Station                                 |                                 " << endl;
        cout << " _____________________________________________________________________________________________________________________" << endl;
        cout << "             4.|                   Wash  Services                                   |                                 " << endl;
        cout << " _____________________________________________________________________________________________________________________" << endl;
        cout << "             5.|                   Oil Change  Services                             |                                 " << endl;
        cout << " _____________________________________________________________________________________________________________________" << endl;
        cout << "             6.|                   Tyre Services                                    |                                 " << endl;
        cout << " _____________________________________________________________________________________________________________________" << endl;
        cout << "             7.|                   Exits                                            |                                 " << endl;
        cout << " _____________________________________________________________________________________________________________________" << endl;

        int option;
        cout << " Enter the Option number Services Which You Want    ";

        cin >> option;

        switch (option) {
        case 1:
            cout << "-------------------------------------   " << endl;
            cout << "Enter your price for Petrol: ";
            cin >> p;
            cout << "-------------------------------------   " << endl;
            {
               PetrolpumpStation pt(p); // Modify this line
       			 pt.displayResults();
            }
            break;

        case 2:
            cout << "-------------------------------------   " << endl;
            cout << "Enter your price for Diesel: ";
            cin >> p;
            cout << "-------------------------------------   " << endl;
            {
                DieselpumpStation d(p);
                d.displayResults();
            }
            break;

        case 3:
            cout << "-------------------------------------   " << endl;
            cout << "Enter your price for Gas: ";
            cin >> p;
            cout << "-------------------------------------   " << endl;
            {
                GasspumpStation g(p);
                g.displayResults();
            }
            break;

        case 4:
            {
                WashServices carWash;
                carWash.displayPriceList();
                ServiceStack serviceStack;  // Create a ServiceStack object
                carWash.displayBill(serviceStack);
                break;
            }

        case 5:
            {
                OilChangeServices oilChange;
                oilChange.displayPriceList();
                oilChange.displayBill(serviceDeque);  // Pass the serviceDeque to the function
                break;
            }

        case 6:
            {
                TyreServices tyreServices;
                tyreServices.displayPriceList();
                ServiceStack serviceStack;  // Create a ServiceStack object
                tyreServices.displayBill(serviceStack);
                break;
            }

        case 7:
            cout << "-------------------------------------   " << endl;
            cout << "Exiting the program..." << endl;
            cout << "-------------------------------------   " << endl;
            exit(0);
            break;

        default:
            cout << "Invalid option. Please choose again." << endl;
            break;
        }

        cout << "Do you want to continue (y/n)? ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');
}
