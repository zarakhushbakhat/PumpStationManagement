#ifndef PETROLPUMPSTATION_H
#define PETROLPUMPSTATION_H
#include"PumpStation.H"
#include<iostream>
#include <conio.h>


using namespace std;

class PetrolpumpStation : public PumpStation

{
	public:
		PetrolpumpStation();
		PetrolpumpStation(PumpStation& pu);
		void displayResults();
};
#endif
