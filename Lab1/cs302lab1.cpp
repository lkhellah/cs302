//cs302lab1.cpp
#include <iostream>
#include "LLL.h"
using namespace std;


int main()
{
    LLLPlant my_plants;
    my_plants.build(); //Note: this will result in an empty list until the 
                       //copy constructor for PlantNode is implemented.

    cout << "\nBefore your function calls";
    my_plants.display();


    /*Your code here!*/
    
    
    //Display after your function call(s)
    cout << "\nAfter your function calls";
    my_plants.display();
    cout << endl;

    return 0;
}
