#ifndef DIESELPUMPSTATION_H
#define DIESELPUMPSTATION_H
#include"PumpStation.H"
#include<iostream>
#include <conio.h>

using namespace std;


class DieselpumpStation : public PumpStation
	{
		public:
		DieselpumpStation();
		DieselpumpStation(PumpStation &pu);
		void displayResults();
		
	};
#endif
