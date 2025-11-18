#ifndef MENU_H
#define MENU_H

#include<iostream>
#include <conio.h>
#include "PetrolpumpStation.H"
#include "DieselpumpStation.H"
#include "GasspumpStation.H"
#include"PumpStation.H"
#include <windows.h>
#include "WashServices.H"
#include "OilChangeServices.H"
#include "TyreServices.H"

#include <algorithm>  // Include the algorithm header for sorting

#include "ServiceDeque.h"
#include "ServiceQueue.h"
#include "ServiceStack.h"

class Menu {
public:
    Menu();
    
	void display();

    
};

#endif
