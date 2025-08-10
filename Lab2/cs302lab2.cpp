//cs302lab2.cpp
#include <iostream>
#include <array>
#include "LLL.h"
using namespace std;


const size_t SIZE {3};


int main()
{
    LLLPlant my_plants;
    my_plants.build();
    cout << "\nBefore your functions calls";
    my_plants.display();


    /**********************************************************************************/
    /*Step 2: Create and display a vector of plant names (strings) from the Plants
     * in the provided LLLPlant object, my_plants.*/

    //(a) Declare a vector of type string.
    vector <string> vec;

    /*(b) Implement the summarize_plants method in LLL.cpp. This method should
     * fill the vector of strings (passed in from the client) with the names
     * of the Plants in the LLLPlant object.*/


    /*(c) Call the summarize_plants method with the provided LLLPlant object,
     * my_plants (declared above), to add the names of the plants in the LLL
     * to the vector.*/
    my_plants.summarize_plants(vec);

    /*(d) Display the vector items. Set the loop limit to the size of the vector.
     * Use size_t instead of int for your loop variable.*/

    cout << "\nThe Vector:\n";
    //Write your for-loop here
    //size_t size = vec.size();
    for(size_t i = 0;i < vec.size(); ++i)
        cout << vec[i] << " ";
    cout << endl;

    
    /***********************************************************************************/
    //Step 3: Create and display a std::list of Plant objects.

    //(a) Declare a std::list of type Plant.
    list <Plant> plant_list;
    /*(b) Complete the create_list function in LLL.cpp that inserts Plant
     * objects into the list of Plants (passed in from the client) using 
     * the interactive Plant default constructor that prompts and reads
     * plant data from the user.*/

    /*(c) Call the create_list function to add Plant objects to the list.
     * Then make a copy of this list using the assignment operator 
     * (this is for part h). */
    create_list(plant_list); 
    list <Plant> copy_list;
    copy_list = plant_list;
    /*(d) Determine what list function to use as a stopping condition 
     * for a while loop if we were to display and remove each item until 
     * the list is empty.*/ //use empty()
    
    //how to display first plant for fun
    //Plant first = plant_list.front();
    //first.display();
    

    //cout << "beginning of list: " << plant_list.front();

    cout << "\nThe list displayed forwards:\n";
    while (!plant_list.empty()) //Change this stopping condition
    {
        /*(e) Determine what list function to use to retrieve the first 
         * item from the list. How would you access and display just 
         * that first item?*/

        /*(f) Determine what list function to use to remove the first 
         * item from the list.*/

        /*(g) Use parts d through f to write the code to display and 
         * pop the entire list.*/
    }
    cout << endl;
    
    /*(h) Optional: Using the copy made with the assigment operator in part c, 
     * do the same thing as part g, but display and remove in reverse, starting 
     * from the end of the list.*/
    //Uncomment the following block for this exercise
    /*
    cout << "\nThe list displayed backwards:\n";
    while (<condition>)
    {
    }
    cout << endl;
    */


    /***************************************************************************************/
    //Step 4: Create and use a std::array of Plant objects.
    Plant plant1 = Plant();
    Plant plant2 = Plant();
    Plant plant3 = Plant();

    /*(a) Declare a std::array of type Plant and the size, SIZE. Initialize
     it with the Plants objects that were initialized above.*/
    
    //(b) Check if the array has any items in it.
    //Uncomment the following block and change the conditional expression.
    /*
    if (<condition>)
        cout << "\nSomething in the array!\n";
    else
        cout << "\nNothing in the array!\n";
    */

    /*(c) In a traditional array, accessing an out-of-bounds index can cause
     * unpredictable results. Write a statement to display the item at index 4 
     * (which is out of bounds according to our SIZE constant), using the 
     * subscript operator []: */


    /*(d) Now, comment that line out, and instead of using the subscript operator, 
     * use the array's at() function at the same index: */


    /*This throws an exception instead of a segmentation fault and doesn't let
     * you access garbage memory. The difference is that exceptions can be 
     * handled instead of terminating our program at run time.*/


    /***************************************************************************************/
    /*Step 5: Experience using a for-each loop with the auto keyword to go through 
     * the contents of an array without using its underlying type. Then use the
     * auto keyword to create a list of any number type.*/

    /*(a) Using the auto keyword, write a for-each loop to display each item in 
     * the array from exercise 3a.*/

    cout << "\nThe Array:\n";
    //Write your for-each loop here:
    cout << endl;

    /*(b) C++ can be told to deduce the type of a variable at initialization 
     * using the auto keyword. Create a list using the auto keyword and 
     * initialize it with numbers of any type.*/


    /***************************************************************************************/
    /*Step 6: Experience using the auto keyword and lamda functions.
     * We cannot use auto in a function parameter, like void my_function(auto x){}.
     * However, we can use auto for a lambda function parameter. We can think of a 
     * lambda function as somewhere between a variable and a function. The [] marks 
     * the start of the lambda definition, and parentheses containing the parameter(s) 
     * follow. Don't worry about the specifics for now, you'll learn how to write 
     * lambdas later.*/
    
    //This lambda function can be used later in our code. 
    auto three_quarters = [](auto x) { return x * .75; };

    /*(a) Using the lambda function, the auto keyword, and what you know about vectors,
     * write the for-each loop (like in 5a) to add elements to a vector of type float. 
     * These elements should be the result of the elements of the auto-type list 
     * created in 5b, passed into the lambda function, three_quarters.*/

    //Write your for-each loop here:

    cout << "\n\nThe resulting vector of floats:\n";
    //(b) Write another for-each loop to display the resulting vector of floats.


    /***************************************************************************************/
    //Display after your function call(s)
    cout << "\n\n\nAfter your function calls";
    my_plants.display();
    cout << endl;

    return 0;
}


