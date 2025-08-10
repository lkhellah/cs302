//plant.cpp
#include <iostream>
#include "plant.h"
using namespace std;


//Address********************************************************

//Step 5c: Add the initialization list.
Address::Address(const string & a_street, const string & a_zip): street(a_street), zip(a_zip) {}


//Name***********************************************************

//Step 5c: Add the initialization list.
Name::Name(const string & a_name):the_name(a_name) {}


//Plant**********************************************************
//Plant derived from Name

//Step 5c: Add the initialization list.
Plant::Plant(const string & a_name, plant_type a_type):Name(a_name),my_type(a_type) {}


//Step 7: Complete the display method.
void Plant::display() const
{
	cout << "\nPlant name: ";
    //Your code here:
    

	cout << ", Plant type: ";
	switch (my_type)
	{
	    case plant_type::annual:
		    cout << "annual\n";
		    break;
	    case plant_type::perennial:
		    cout << "perennial\n";
		    break;
	    default: 
            cout << "none\n";
		    break;
	}
}


//Vegetable****************************************************
//Vegetable derived from Plant

//Step 5c: Add the initialization list
Vegetable::Vegetable(const string & a_name, plant_type type, 
        harvest_season season, int zone):Plant(a_name, type), my_season(season), hardiness_zone(zone)  {}


//Step 7: Complete the display method.
void Vegetable::display() const
{
    //Your code here:


	cout << "\nHarvest season: ";
	switch (my_season)
	{
	    case harvest_season::spring:
		    cout << "Spring";
		    break;
	    case harvest_season::summer:
		    cout << "Summer";
		    break;
	    case harvest_season::fall:
            cout << "Fall";
            break;
        default:
            cout << "Uknown";
		    break;
	}

	cout << "\nHardiness Zone: " << hardiness_zone << endl;
}


//Invasive*****************************************************
//Invasive derived from Plant

//Step 5c: Add the initialization list
Invasive::Invasive(const string & a_name, plant_type type, int level):Plant(a_name,type),invasive_level(level) {}


//Step 7: Complete the display method.
void Invasive::display() const
{
    //Your code here:


	cout << "Invasivess rating: " << invasive_level;
	cout << endl;
}


