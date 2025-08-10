//LLL.cpp
#include <iostream>
#include "LLL.h"
using namespace std;


/*Step 2b: Implement this iterative LLLPlant method that fills
 * the vector of strings by copying the names of the Plants in 
 * the LLL and inserting them into the vector.
 *
 * What Name class methods may be useful here? HINT: how would we
 * copy the Plant name?
 *
 * What vector function should you use to insert a Plant name into
 * the vector?*/

void LLLPlant::summarize_plants(vector<string> & sum_vector)
{
    if(!head)
        return;
    PlantNode * current = head;
    string temp;
    while(current)
    {
        //current->copy_name(sum_vector[i]); //cant do this bc vector size isn't fixed, and doesnt know type
        current->copy_name(temp);
        sum_vector.push_back(temp);
        current = current ->get_next();
    }
    return;
         
}


/*Step 3b: Complete this function that inserts Plant objects into
 * the list of Plants.*/
void create_list(list<Plant> & new_list)
{
	bool agree {true};
	char answer;

	while (agree)
	{
		/*Determine what list function to use to add a new Plant to 
         * the list. Instead of separately creating a Plant object, 
         * use an anonymous object by explicitly calling the default 
         * constructor, Plant(), i.e., pass the contructor call to 
         * the list function.
         * This constructor is interactive which means it prompts 
         * for and reads plant data from the user.*/
		//Call the list function here:
        new_list.push_back(Plant());

        //Don't edit the following code
		cout << "\nAdd another plant? y/n: ";
		cin >> answer;
		cin.ignore(100, '\n');
		if (answer != 'y' && answer != 'Y') 
            agree = false;
	}
}


