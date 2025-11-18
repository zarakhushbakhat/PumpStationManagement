#ifndef PUMPSTATION_H
#define PUMPSTATION_H

#include <iostream>
#include <windows.h>

#include <queue>
#include <stack>
#include <deque>

#include <string>
#include <cstdlib> 
using namespace std;



class PumpStation {
private:
    int price;
    string type;

public:
    PumpStation();
    PumpStation(int p, const string& t);
    int getPrice() const;
    const string& getType() const;
    friend istream& operator>>(istream& input, PumpStation& pum);
    friend ostream& operator<<(ostream& output, const PumpStation& pum);
  
};

#endif
