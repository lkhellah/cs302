//LLL.h
#pragma once
#include "farm.h"


/*
This file contains the linear linked list class you'll be working with, 
and its associated node class. A LLLPlant is a list of PlantNodes. The 
PlantNode class is derived from the Plant class, and the Plant class is
derived from the Name class. Meaning that a PlantNode object "is a" Plant 
object which "is a" Name object. Therefore you can call any Name class 
or Plant class method through a PlantNode object because it is both of 
these, plus more!

You will first implement these PlantNode methods in the file LLL.cpp.
After that, you'll add your linear linked list method declarations in 
this file, and implement them in the LLL.cpp file. 
*/

//Implement these methods in LLL.cpp
class PlantNode: public Plant
{
    public:
	    PlantNode();
        PlantNode(const PlantNode & to_copy);
        PlantNode(const string & a_name, plant_type a_type);
	    void set_next(PlantNode * new_next);
	    PlantNode *& get_next();
        bool has_next() const;

    private:
	    PlantNode * next;
};


class LLLPlant 
{
    public:
	    LLLPlant();
        ~LLLPlant();
	    void display() const;
	    void build();
	    int countPlants() const;
	    bool findPlant(const string & to_find) const; 
        string removeLast();
	    int removeAll();
	    int deepCopy(const LLLPlant & to_copy);
	    LLLPlant(const LLLPlant & to_copy);
	    LLLPlant & operator=(const LLLPlant & src);

    private:
	    PlantNode * head;

	    void build_helper(PlantNode *& head, int count);
        int countPlants(PlantNode *& head);
	    //Add your private method declarations here:
        
};

