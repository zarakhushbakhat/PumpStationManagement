#ifndef GASSPUMPSTATION_H
#define GASSPUMPSTATION_H
#include"PumpStation.H"
#include<iostream>
#include <conio.h>
using namespace std;



class GasspumpStation : public PumpStation
{
	public:
	GasspumpStation();
	GasspumpStation(PumpStation &pu);
	void displayResults();
};
#endif
