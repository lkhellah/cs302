//farm.h
#pragma once
#include <string>
using std::string;


/*
This is your first introduction to the inheritance hierarchy we will 
be working with in C++ this term! 
Here you can see we have two classes - Name, and its derived class Plant.
Name is a very basic class, it only holds a string. Since many objects 
that we will work with have names, it is a good base class for this hierarchy. 
Today, we will work with just one class derived from Name - Plant. A Plant 
"is a" Name, plus more. The additional information in Plant is an enum called 
plant_type. 

Since we are working with a LLL of Plants today, the node class for the 
list (PlantNode class in the LLL files) is derived from the Plant class. 
This means that each node "is a" Plant. Therefore, these Plants can be 
interacted with by calling any of the Name class or Plant class methods 
through a PlantNode.
*/

/* Do not alter this file, it will have no effect. */


enum class plant_type {none, annual, perennial};


class Name 
{
    public:
        Name();
        Name(const string & a_name);
        void display() const;
        bool compare_name(const string & to_comp) const;
        void copy_name(string & copy) const;

    protected:
        string the_name;
};


class Plant: public Name 
{
    public:
        Plant();
        Plant(const string & a_name, plant_type a_type);
        void display() const;

    protected:
        plant_type my_type;
};

