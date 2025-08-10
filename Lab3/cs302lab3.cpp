//cs302lab3.cpp
#include <iostream>
#include <list>
#include <array>
#include "farm.h"
using namespace std;


int main()
{
    /*Step 5: Derivation and initialization lists
    Let's start by looking at the farm hierarchy and Plant objects. The code 
    following Exercise 4 will generate a farm with a full garden, 
    but it will not compile in its current state and so is commented out. 
    As you work through the exercises you'll need to uncomment this section to 
    check for compilation errors and to test your solutions!*/

    /*(b) Fill in the derivation lists so that this Vegetable object can be created:
    Fill in *all* the derivation lists needed in farm.h and plant.h.*/

    /*(c) Now that the derivation lists have been completed, how will each derived
    class need to be changed to function within the hierarchy (that is, how will 
    information be pushed up the hierachy)? 
    Start by completing the initialization lists where noted in plant.cpp,
    and then in data_structures.cpp. Remember to note which
    parameters need to passed up the hierarchy, and which ones needs to 
    be initialized at that constructor's level.*/ /*****************************************************************************************/

    /*Step 6: Intro to Iterators
    Now that the code will compile, we'll practice with iterators before
    going back to working with the farm hierarchy.

    A for-loop is a way to iterate through a container. These must be 
    created with attention to the type of container being used. For a 
    traditional array, the size of the array must be known and used as a 
    stopping condition. For a dynamic container like a vector, there is 
    some function like vector's .size() which must be used.

    This is not reuseable, since the parameters of the for-loop must reflect 
    the specific container being used. In order to make this functionality 
    extensible, we have the iterator.
     
    An iterator is declared using the container type it will iterate over. 
    After that point, it will work the same for any container type.*/

    /*(a) Declare a container of your choice of any primitive data type 
    (e.g. vector<float>), then declare an iterator for it. 
    FYI possible container choices available in this program include: a vector, 
    an array, or a list.*/
    
    vector<int> container = {1,2,3,4,5,10,12,9};
    vector<int>::iterator i;
    /*(b) Write a for-loop to iterate over a container and print the elements, 
    using the iterator functions that dictate the beginning and end of iteration. 
    How can you access the current iterator element?*/
    for(i = container.begin(); i < container.end(); ++i)
        cout << *i << endl;

    /*****************************************************************************************/
    /*Step 7: Display within the hierarchy
    The Display functionality for Farm relies on the derivation and initialization lists
    throughout the hierarchy.*/

    /*(a) Complete the display methods for Plant, Vegetable, and Invasive.*/

    /*****************************************************************************************/

    //Step 8: Iterators continued

    /*(a) Create a container of your choice (a different type than for exercise 2)
    of type Plant and a size of at least 5. This will automatically invoke the 
    interactive Plant default constructor that prompts and reads Plants data 
    from the user.
    FYI possible container choices available for you include: a vector, an array, 
    or a list.*/

    /*(b) Now we will experience the benefit of using auto with an iterator. Instead of 
    declaring an iterator of the same type as your container, we can use auto to 
    deduce the type needed at initialization. It will be initialized in the for-loop,
    just as we initialize an integer step counter, "size_t i = 0." Initialize your iterator
    giving it type auto, and set it to the beginning of the iterator. In the body of the 
    for loop, use Plant's display function. How is it possible to do this? */

    cout << "\n\nPlant Container:\n";
    //Your for-loop here:
    cout << endl;

    /*****************************************************************************************/

    //Step 9: Practice with CLL recursion
    
    /*(a) Next, implement the display function for the CLL in data_structures.cpp, 
    and test farm's display in this file.
    **Remember that the C_node class is derived from the Vegetable class!*/

    /*FYI notice how at this point you can only plant up to 3 vegetables
     * and you will get prompted to remove invasive plants if you try
     * to plant more than that.
     * This is due to the fact that the farm's capacity is set to 10 
     * plants and there are initially 7 weeds growing in a farm.
     * However, you can remove invasive plants by calling the 
     * remove_invasive method after implementing it in step 12!*/

    //Uncomment the following code to test your display implementation
    /*
    int num_plants {0};
    Farm my_farm;
    bool exceed_cap {false};
    
    cout << "\nHow many vegetables would you like to plant today? ";
    cin >> num_plants;
    cin.clear();
	cin.ignore(100, '\n');

    for (int i {0}; i < num_plants && !exceed_cap; ++i)
        if (!my_farm.insert())
            exceed_cap = true;

    my_farm.display();
    */

    /*****************************************************************************************/

    /*Step 10: CLL Copy Constructor
    Now that you've done all that planting, you'll want to expand 
    your farm using what you learned.
    Implement the copy constructor for farm's CLL of Vegetables, so
    your farm can be copied and you can make a fresh start without 
    needing to clear weeds.*/

    /*(b) Complete the copy constructor for the CLL class in data_structures.cpp.
    Use the provided prototype, copy(), for the recursive helper method.*/

    /*(f) Now that the initialization list and the CLL copy constructor 
    have both been implemented, the copy constructor for the Farm class 
    should be functional. Test it!*/
    

    /*****************************************************************************************/

    /*Step 11: CLL Assignment Operator
    The next step after a deep copy is overloading the assignment operator! We'll
    implement that for the CLL class next.*/

    //(a) Add the CLL assignment operator prototype to the data_structures.h file.

    //(c) Implement the assignment operator in the data_structure.cpp file.

    //(d) Test it here!


    /*****************************************************************************************/

    /*Step 12: Return to Iterators
    Now that the Farm's methods are implemented, you'll notice that
    when the farm is not made using the copy constructor, it contains
    a pre-filled vector of Invasives that limits how many Vegetables can
    be planted. Use what you've learned about iterators to solve this 
    problem.*/

    /*(a) Implement the remove_invasive method in farm.cpp so that
    it takes a string (made up of one *or more* words), and removes
    the Invasive plant with a name from the invasive_plants vector.*/

    //(b) Test your implementation:


    return 0;
}
