#include <iostream>
#include <windows.h>
#include "PumpStation.H"
#include <cstdlib> 
#include <string>



#include <queue>
#include <stack>
#include <deque>

using namespace std;


PumpStation::PumpStation() : price(0) {}

PumpStation::PumpStation(int p, const string& t) : price(p), type(t) {}

int PumpStation::getPrice() const {
    return price;
}

const string& PumpStation::getType() const {
    return type;
}

istream& operator>>(istream& input, PumpStation& pum) {
    input >> pum.price;
    return input;
}

ostream& operator<<(ostream& output, const PumpStation& pum) {
    system("color 4F");
    output << " ---------------------------------------------------------------------------------------------------------------------" << endl << endl;
    output << "                                             WELCOME TO THE SHELL PUMP STATION                                        " << endl << endl;
    output << " ---------------------------------------------------------------------------------------------------------------------" << endl << endl << endl;
    output << "   Which Service would you like to have from the following:                                                           " << endl;
    output << " _____________________________________________________________________________________________________________________" << endl << endl;
    output << "             1.|                   Fill Petrol in your Car/Motor Vehicles           |                                 " << endl;
    output << " _____________________________________________________________________________________________________________________" << endl;
    output << "             2.|                   Fill Gas in your Car/Motor Vehicles              |                                 " << endl;
    output << " _____________________________________________________________________________________________________________________" << endl;
    output << "             3.|                   Fill Diesel in your Bus/Motor Vehicles           |                                 " << endl;
    output << " _____________________________________________________________________________________________________________________" << endl;
    output << "             4.|                   Car/Motor Vehicles Wash                          |                                 " << endl;
    output << " _____________________________________________________________________________________________________________________" << endl;
    output << "             5.|                   Oil Change for your Car/Motor Vehicles           |                                 " << endl;
    output << " _____________________________________________________________________________________________________________________" << endl;
    output << "             6.|                   Fill Gas and Pump up your Tyre                   |                                 " << endl;
    output << " _____________________________________________________________________________________________________________________" << endl;

    return output;
}
