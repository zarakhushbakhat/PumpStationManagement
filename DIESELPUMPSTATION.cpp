#include "DieselpumpStation.H"
#include"PumpStation.H"
#include<iostream>
#include <conio.h>
using namespace std;


DieselpumpStation :: DieselpumpStation()
	{
		
	}
DieselpumpStation::DieselpumpStation(PumpStation &pu) 
			: PumpStation(pu.getPrice(), pu.getType()) 
			{
				
			}
void DieselpumpStation :: displayResults()
	{   
			
	    for(float i = 1; i <= getPrice(); i++)
	    {
	        system("cls");
	        system("color DF");
	        cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
	        cout << "         					Diesel Pump Station                                                                        " << endl ;
	        cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
		    cout << " |-----------------------------------------------| "<<       "                                                        "<<endl;
	        cout << " |    Price  :                                   |                                    " << i << " Rs.                 " << endl;
	        cout << " |-----------------------------------------------| " <<      "--------------------------------------------------------"<<endl;
	        cout << " |    Letter :                                   |                                    " << i/293                        << endl;
	        cout << " |-----------------------------------------------| " <<      "--------------------------------------------------------"<<endl;
	        cout << " |    Price per Letter  :                        |                                    293  RS.                        " << endl;
	        cout << " |-----------------------------------------------| " <<      "--------------------------------------------------------"<<endl;
		    cout << endl<<endl;
		    cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
		    cout << "                                                 Thanks For Comming !                                                 " << endl ;
		    cout << "                                                                     Hope You Like Our Services ...............       " <<endl;
		    cout << " ____________________________________________________________________________________________________________________ "<<endl<<endl;
	    }
	}
