//data_structures.cpp
#include "data_structures.h"


//C_node*********************************************************
//C_node derived fron Vegetable

//Step 5c: Add the initialization list.
C_node::C_node():next(nullptr) {}


//Step 5c: Add the initialization list.
C_node::C_node(const C_node & source):Vegetable(source),next(nullptr) {} //invoking the CC vegetable(const vegetable & obj) through this initializtion list


//Step 5c: Add the initialization list.
C_node::C_node(const Vegetable & new_veg): Vegetable(new_veg), next(nullptr) {}


//CLL************************************************************

//Step 5c: Add the initialization list.
CLL::CLL():rear(nullptr) {}


//Step 9: Implement the CLL display recursively.
void CLL::display() const 
{
}


void CLL::display(C_node * rear) const 
{
}


//Step 10: Implement the CLL copy constructor. 
//Use the provided prototype, copy(), for the recursive helper method.
//Remember to add an initialization list!
CLL::CLL(const CLL & to_copy)
{
}


void CLL::copy(C_node *& dest, C_node * src, C_node * src_rear)
{
}


//Step 11: Implement the CLL assignment operator.
//Utilize the recursive helper methods, destroy() and copy() in your
//implementation.



