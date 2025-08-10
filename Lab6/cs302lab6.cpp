//cs302lab6.cpp
#include <iostream>
#include "farm.h"
using namespace std;


const int MAX_PLANTS {5};


int main()
{

    //Step 6******************************************************************
   
    /* 
    Plant * many_plants[MAX_PLANTS];

    cout << "\n\nPlease enter five plants:\n";

    for (int i {0}; i < MAX_PLANTS; ++i)
    {
        int plant_choice {0};

        while (plant_choice != 1 && plant_choice != 2)
        {
            cout << "\nPlease choose the type of plant:"
                 << "\n(1) Invasive"
                 << "\n(2) Vegetable\n";
            cin >> plant_choice;
            cin.clear();
            cin.ignore(100, '\n');
        }

        if (plant_choice == 1)
            many_plants[i] = new Invasive();
        else
            many_plants[i] = new Vegetable();
    }
  
    //Display the array
    cout << endl;
    for (int i {0}; i < MAX_PLANTS; ++i)
    {
        many_plants[i]->display();
        cout << endl;
    }

    //Deallocate the array contents
    for (int i {0}; i < MAX_PLANTS; ++i)
    {
		delete many_plants[i];
		many_plants[i] = nullptr;
	}
    
    */
    //End step 6************************************************************
    //After completing step 6, comment out the entirety of the step 6 code
    //above and then start uncommenting the code below to test your solutions.


    /*******************************************************************************/

    /*Step 7: complete in farm.cpp*/


    /*******************************************************************************/

    /*Step 8 in farm.cpp, the function Farm::prepare_a_plot()*/

    //First, set up your farm and see what invasive plants are growing around them:
    //Uncomment the next two lines
    Farm my_farm;
    my_farm.display();

    //Check the results by uncommenting the code within the next four lines:
    
    //Take an unplanted plot and get it ready for vegetable planting:
    my_farm.prepare_a_plot();

    //Then see what the plots all look like after:
    my_farm.display();


    //Notice that the plot you prepared should say "Currently growing:" 
    //instead of listing the local invasive plants!
    //However, an invasive plant or two has probably already taken advantage of 
    //the soil you prepared.


    /*******************************************************************************/

    /*Step 9*/
    //Complete plant() and harvest() in farm.cpp. Uncomment the code below
    //when you are ready to test!

    /*
    bool quit{false};
    int choice{ 0 };

    //Now plant a vegetable! Make sure you choose a Planted Plot
    //(the one you chose to prepare above):
    //Uncomment the next do while block: 
    do {
        display_menu();
        cout << "Enter the number for your choice: ";
        cin >> choice;
        cin.ignore(100, '\n');

        switch (choice) {
        case 1:
            my_farm.display();
            break;
        case 2:
            my_farm.prepare_a_plot();
            break;
        case 3:
            my_farm.plant();
            break;
        case 4:
            my_farm.grow();
            break;
        case 5:
            my_farm.harvest();
            break;
        default:
            quit = true;
        }
    } while (!quit);
    */

    //You should see your vegetable listed in the "Currently growing" section,
    //along with any invasive plants from Step 8.


    /*******************************************************************************/

    /*Step 10*/
    //Complete the PlantedPlot copy constructor in farm.cpp
    //Once you've done so, the farm's copy constructor should work!
    //Test it here:
    //Uncomment the next three lines
    /*
    Farm new_farm(my_farm);
    cout << "\n\n\nNew farm:\n";
    new_farm.display();
    */


    return 0;
}
