//farm.cpp
#include <iostream>
#include <set>
#include <algorithm>
#include "farm.h"
using namespace std;


/***********************************************************************/
//Step 7
//c) Complete the initialization list
PlantedPlot::PlantedPlot(const Plot & to_copy):Plot(to_copy), empty_spaces(size)
{
	/***************************************************/
	//Your code here!
	//d) Complete the constructor by setting each Plant* to nullptr:
	current_plants = new Plant * [size];
	
	for (int i = 0; i < size; ++i) {
		current_plants[i] = nullptr;
	}
	

	/***************************************************/
	
	//Leave this call
	grow();
}

/***********************************************************************/


/***********************************************************************/
//Step 8
void Farm::prepare_a_plot()
{
	int plot_num {0};

	while (plot_num < 1 || plot_num > 4)
    {
        cout << "\nPlease select the plot that you would like to prepare:"
		     << "\n(1:North, 2:South, 3:East, 4:West): ";
		cin >> plot_num;
        cin.clear();
		cin.ignore(100, '\n');
	}

	Plot * temp {plots[plot_num - 1]}; //it is plot_num - 1 because indexing starts at 0, 
									   //and we started with 1 in the prompt above
                                       //
    plots[plot_num -1] = new PlantedPlot(*temp); 

	//(Step 8)
	//This should use the PlantedPlot constructor that takes a Plot,
	//which you implemented in Step 7.
	//Think of it as upgrading a plot - you are taking a Plot that 
	//currently exists, say the North plot, and preparing it by tilling 
	//rows and enriching the soil. After this, it will be able to be 
	//planted with Vegetables!

	/***************************************************/
	//Your code here!
    

	/***************************************************/

	delete temp;
	temp = nullptr;
}

/***********************************************************************/



/***********************************************************************/
//Step 9
//The entire function body is commented out. When you add your 
//answer, uncomment the rest so it can be tested!
void Farm::plant() 
{
	
	int plot_num {0}, num_veg {0};

    while (plot_num < 1 || plot_num > 4)
    {
        cout << "\nPlease select the plot that you would like to plant in:"
		     << "\n(1:North, 2:South, 3:East, 4:West): ";
		cin >> plot_num;
        cin.clear();
		cin.ignore(100, '\n');
	}

	Plot * plot_ptr {plots[plot_num - 1]};

	//#############################################
	//Add the dynamic cast here:
    PlantedPlot * ptr = dynamic_cast<PlantedPlot * > (plot_ptr);
    	
    //replace "---" with the correct pointer (as you've declared it above):
	if (ptr) // in the case that it is a Planted Plot:
    {
        Vegetable veg;//calls interactive constructor
		while (num_veg < 1) 
        {
			cout << "\nHow many of these would you like to plant? ";
			cin >> num_veg;
            cin.clear();
			cin.ignore(100, '\n');
		}

		//replace "---" with the correct pointer (as you've declared it above):
		int planted {ptr->plant_crop(veg, num_veg)};
		if (planted > 0)
			cout << "\nDone! " << planted << " of those were planted.\n";
		else
        {
			cout << "\nNot enough space to plant another vegetable!\n"
			     << "Try removing some invasive plants first.\n";
		}
	}
	else //in the case it is a Plot and not a Planted Plot:
    {
		cout << "\nYou can only plant vegetables in Planted Plots,"
	         << "\nmake sure you choose a Planted Plot!\n";
	}
	
}


//Step 9 continued
void Farm::harvest() 
{
	int total { 0 };
	string to_harvest;
	vector<string> all;

	//Harvest an entire plot
	int plot_num{ 0 };
	while (plot_num < 1 || plot_num > 4) {
		cout << "\nWhich plot? (1,2,3,4) ";
		cin >> plot_num;
		cin.ignore(100, '\n');
	}

	Plot* plot_ptr{ plots[plot_num-1] };

	/*
	//Use dynamic casts to create the planted_ptr and harvested_ptr:

	if (planted_ptr) { //it is a PlantedPlot
		all = planted_ptr->harvest_all();
		if (!all.empty()) {
			std::set<string> veg_types;
			std::copy(all.begin(), all.end(), inserter(veg_types, veg_types.end()));
			for (auto veg : veg_types) {
				cout << std::count(all.begin(), all.end(), veg) << " " << veg << " harvested.\n";
			}
			plots[plot_num - 1] = new HarvestedPlot(*planted_ptr);
			delete planted_ptr;
			planted_ptr = nullptr;
		}
		else
			cout << "Nothing is ready for harvest yet!" << endl;
	}
	else if (harvested_ptr) //it is a HarvestedPlot
		cout << "\nPlot " << plot_num << " has already been harvested." << endl;
	else  //it is a Plot
		cout << "\nPlot " << plot_num << " has not been planted yet." << endl;
	*/
}

/***********************************************************************/


/***********************************************************************/
//Step 10 

//First, complete the initialization list:
PlantedPlot::PlantedPlot(const PlantedPlot & to_copy)
{
    if (to_copy.current_plants)
    {
        //initializing the array to nullptr
        current_plants = new Plant * [size];
        for (int i {0}; i < size; ++i)
            current_plants[i] = nullptr;

        //Check each plant in the to_copy plot to determine whether
        //it is a Vegetable or an Invasive, and then perform a deep 
        //copy to add it to the current PlantedPlot's current_plants array!
        for (int i {0}; i < size; ++i) 
        {
            //Your code here!
            
        }
	}
}
/***********************************************************************/
