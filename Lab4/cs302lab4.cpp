//cs302lab4.cpp
#include "farm.h"
#include "BST.h"
using namespace std;


int main()
{
    /*This lab will introduce you to a specific smart pointer called unique_ptr. You will 
    implement a BST and Node class using unique_ptr instead of a raw pointer (like Node*).

    This smart pointer has different behavior than a raw pointer. It will be necessary to
    use unique_ptr's specific functions in places where you are used to using the basic copy 
    or reassignment functionality.*/
     
    /**************************************************************************************/

    /*Step 3: Introduction to Smart Pointers*/

    /*(a) Create a unique_ptr to a Plant object and then display the Plant.*/

    unique_ptr<Plant>;
    unique_ptr.display();

    /*(b) What happens if you call 'delete' on the unique_ptr like you would with a raw pointer?
    What function can you use with unique_ptr that is equivalent to setting it equal to nullptr? 
    After that, how can you assign it to point to a new object? */
    unique_ptr.reset();
    new_ptr = move(u_ptr);

    /***************************************************************************************/

    /*Step 4: Introduction to Templates*/
    
    /*What if you could use auto as the data type for a function parameter? You could
    write much more extensible code. 
    One way to accomplish this is to use a template. */

    /*(a) Write a template function called add() at the end of farm.h. This function should
    add two parameters, and return their sum. */

    /*(b) Call your function here with a variety of data types. 
    What happens? What happens if you use Plant objects as the arguments? Why? */

    /*Define your variables and test your add function here*/

    /*****************************************************************************************/

    /*Step 5: Create a template class for Node. Do not use raw pointers, use unique_ptr 
    instead. Start with the declaration in BST.h and then go to the implementation located in
    BST.tpp*/

    /*(a) Complete the class template for Node in BST.h. Be sure to change the typedef 
    to use unique_ptr instead of a raw pointer. 
    You may need to look up the functions you can use with unique_ptr!*/
    
    //(b) Complete all of the functions for the Node class template in BST.tpp

    /****************************************************************************************/

    /*Step 6: Create a template class for BST. Again, be sure to use unique_ptr instead of
    raw pointers.
    Start in BST.h, and then go to the implementation located in BST.tpp.*/

    /*(a) Write the declaration for a BST class template in BST.h
    Be sure to change the typedef to use unique_ptr instead of a raw pointer.*/

    /*(b) Implement all of the listed functions in BST.tpp file (except for the copy
    constructor and assignment operator).*/

    /*(c) Test your functions by creating a BST with some numerical type,
    using the insert() function to add data to the BST, and calling 
    the display() function. (You can also test it with a Plant object if you
    know how to overload the <= and > operators for the Plant class.
    These operators will be explored in Lab 5.)*/

    /****************************************************************************************/

    //Step 7: Copy Constructor

    /*(a) Implement a copy constuctor for the BST. Make sure it is a deep copy
    that uses unique_ptr.*/

    //Test your copy constructor here:

    /****************************************************************************************/

    //Step 8: Assignment Operator

    /*(a) Implement the assignment operator for the BST.*/

    //Test your assignment operator here;


    return 0;
}


