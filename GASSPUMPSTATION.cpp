#include "GasspumpStation.H"
#include"PumpStation.H"
#include<iostream>
#include <conio.h>



GasspumpStation :: GasspumpStation()
	{
		
	}
GasspumpStation::GasspumpStation(PumpStation &pu) 
		: PumpStation(pu.getPrice(), pu.getType()) 

			{
				
			}
void GasspumpStation :: displayResults()
{
    for(float i = 1; i <= getPrice(); i++)
    {
        system("cls");
        system("color B0");
        cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
        cout << "        					  Gass Pump Station                                                                        " << endl ;
        cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
		cout << " |-----------------------------------------------| "<<       "                                                        "<<endl;
        cout << " |      Price       :                            |                                  " << i << " Rs.                   " << endl;
        cout << " |-----------------------------------------------| " <<      "--------------------------------------------------------"<<endl;
        cout << " |      KG          :                            |                                  " << i/273                              << endl;
        cout << " |-----------------------------------------------| " <<      "--------------------------------------------------------"<<endl;
        cout << " |      LPG per KG  :                            |                                    273  RS.                        " << endl;
        cout << " |-----------------------------------------------| " <<      "--------------------------------------------------------"<<endl;
		cout << endl<<endl;
	    cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
	    cout << "                                                 Thanks For Comming !                                                 " << endl ;
		cout << "                                                                     Hope You Like Our Services ...............       " <<endl;
		cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
    }
}
