//LLL.cpp
#include "LLL.h"
using namespace std;


/*Relevant Plant methods you may need are located in the farm.h file*/

//PlantNode************************************************************
//PlantNode derived from Plant

//Step 2: Add your implementation of the PlantNode class methods here!

PlantNode::PlantNode(): next(nullptr)
{
}

PlantNode::PlantNode(const string & a_name, plant_type a_type):Plant(a_name, a_type), next(nullptr)
{
}

PlantNode::PlantNode(const PlantNode & to_copy): next(nullptr), Plant(to_copy.the_name, to_copy.my_type)
{
}

void PlantNode::set_next(PlantNode * new_next)
{
    next = new_next;
}

PlantNode *& PlantNode::get_next()
{
    return next;
}

bool PlantNode::has_next() const
{
    if(!next)
        return false;
    return true;
}


//LLLPlant**************************************************************

LLLPlant::LLLPlant(): head(nullptr) {}

/* Add your methods here for the LLLPlant class! */

//Step 3: Recursively count the number of plants in the LLL.
//Return the count.
int LLLPlant::countPlants() const //wrapper
{
    if(!head)
		return 0;
    int call = countPlants(head);
    return call;
}

int LLLplant:countPlants(PlantNode *& head)
{
    int call{0};
    if(!head)
        return 0;
    return countPlants(head->next) + 1;
    
}
//----------------------------------------------------------------

//Step 4: Recursively search for a plant by name in the LLL.
//Returning true if found and false if not. 
//Think of what Name class methods would be useful.
bool LLLPlant::findPlant(const string & to_find) const
{
}

//----------------------------------------------------------------

//Step 5: Recursively remove the last node in the LLL.
//Return the name of the plant removed.
//Think of what Name class methods would be useful.
string LLLPlant::removeLast()
{
}

//----------------------------------------------------------------

//Step 6: Recursively remove all nodes in the LLL.
//Return the number of nodes removed.
int LLLPlant::removeAll()
{
	return 0;
}

//----------------------------------------------------------------

//Step 7: Recursively perform a deep copy of the LLL.
//Return the number of nodes copied.
int LLLPlant::deepCopy(const LLLPlant & to_copy)
{
    return 0;
}

//----------------------------------------------------------------

//Step 8: Write the copy constructor for the LLL.
LLLPlant::LLLPlant(const LLLPlant & to_copy)
{
}

//----------------------------------------------------------------

//Step 9: Overload the assignment operator for the LLL.
LLLPlant & LLLPlant::operator=(const LLLPlant & src)
{
	return *this;
}


