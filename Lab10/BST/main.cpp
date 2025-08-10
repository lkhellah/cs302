#include "table.h"
using namespace std;

int main()
{
    table BST;	
    BST.build();
    BST.display();

    /*  PLACE YOUR FUNCTION CALL HERE */
    
    //int counter = BST.count();
    //cout << "count is: " << counter << endl;


    //int counter = BST.count_right_subtree();
    //cout << "count is: " << counter << endl;

    //int largest = BST.remove_largest();
    //cout << "largest was: " << largest << endl;

    //int average = BST.sum();
    //cout << "avergae of multiples of 3 and 5 is: " << average << endl;

    /* 
    table destination;
    int num = BST.copy(destination);
    cout << "DISPLAYING DESTINATION!!!" << endl;
    destination.display();
    cout << "******END OF DESTINATION*****\n\n\n";
    */
    
    
    
   
    table destination;
    int num = BST.copy_even(destination);
    cout << "DISPLAYING DESTINATION!!!" << endl;
    destination.display();
    cout << "******END OF DESTINATION*****\n\n\n";

    

    /*
    table destination;
    int count = BST.even(destination);
    destination.display();
    */
    

    BST.display(0);

    return 0;
}
