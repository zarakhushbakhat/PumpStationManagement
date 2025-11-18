#include "PetrolpumpStation.H"
#include"PumpStation.H"
#include<iostream>
#include <conio.h>




using namespace std;

PetrolpumpStation ::PetrolpumpStation()
	{
		
	}
PetrolpumpStation::PetrolpumpStation(PumpStation &pu) 
			: PumpStation(pu.getPrice(), pu.getType()) 

			{
				
			}
void PetrolpumpStation :: displayResults()
	{
		
	    for(float i = 1; i <= getPrice(); i++)
		    {
		    	system("color F0");
		        system("cls");

		        cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
		        cout << "                                              Petrol Pump Station                                                     " << endl ;
		        cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
		        cout << " |-----------------------------------------------| "<<       "                                                        "<<endl;
		        cout << " |  		Price  :  			 |                             " <<                     i << "    Rs.	           " << endl;
		        cout << " |-----------------------------------------------| " <<      "--------------------------------------------------------"<<endl;
		        cout << " |            Letter :                           |                          " <<                     i/273             << endl;
		        cout << " |-----------------------------------------------| " <<      "--------------------------------------------------------"<<endl;
		        cout << " |            Price per Letter  :                |                           290     RS.                              " << endl;
		        cout << " |-----------------------------------------------| " <<      "--------------------------------------------------------"<<endl;
		        cout << endl<<endl;
		        cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
		        cout << "                                                 Thanks For Comming !                                                 " << endl ;
		        cout << "                                                                     Hope You Like Our Services ...............       " <<endl;
		        cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
		    }

	}

