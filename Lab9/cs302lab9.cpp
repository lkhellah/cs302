#include <iostream>
#include <vector>
#include <algorithm> //for_each
#include "midi.h"
#include <cmath> 
using namespace std;

auto octaveUp(const int octaves);

int main() {
    cout << "Welcome to the Lambda Lab!" << endl << endl;


/*Exercise 1*/
    /*Getting Started*/
    
    //can change the note sequence to any you want! 
    vector<char> notes = { 'C', 'D', 'E', 'F', 'G', 'A', 'B'};

    //You would usually display a vector using something like this:
    cout << endl << "Ex 1: Iterative display:" << endl;
    for (size_t i = 0; i < notes.size(); ++i)
        cout << notes[i] << " ";
    cout << endl << endl;
    //Instead, let's use a lambda.

    //Declare the lambda function with a char parameter to output the char:
    //(Your code here)
    auto print_char = [] (char arg){cout << arg << " ";};

    //We'll test the display in Exercise 2.


/*Exercise 2*/
    /*Introduction to for_each*/

    // a)
    //Use the lambda function in a for_each function:
    cout << "Ex 2: Char parameter display\n";
    //(Your code here)
    //not anonymous since 3rd paramter is a function name
    for_each(notes.begin(), notes.end(), print_char);

    // b)
    cout << endl << endl;
    //Write the lambda with an auto parameter instead 
    // of specifying the type:
    cout << "Ex 2: Auto parameter display\n";
    auto display = [ ] (auto arg) {cout << arg << " ";};
    //not anonymous since 3rd paramter is a function name
    for_each(notes.begin(), notes.end(), display);
    //or can simplify those two lines into:
    cout << endl; //to separate the outputs
    //anonymous since 3rd paramter (starting with []) doesn't call a function name, just has the funciton body
    for_each(notes.begin(), notes.end(),[] (auto arg) {cout << arg << " ";});
    
    cout << endl << endl;


/*Exercise 3*/
    /*Lambda parameters*/
    
    cout << "Ex3: Testing add lambda:" << endl;
    //(Your code here)
    auto add = [] (auto op1, auto op2) {return op1 + op2;};

    //Test with these output statements:
    cout << "adding integers: " << add(1, 2) << endl;
    cout << "adding floats: " << add(1.5, 2.9) << endl;
    cout << "adding strings: " << add(string("CS "), string("302")) << endl;


/*Exercise 4*/
    /*Thinking about function composition*/

    //This lambda calls a function:
    cout << endl << "Ex 4: Testing the anonymous lambda with notes:" << endl;
    //anonymous since 3rd parameter has not function name
    for_each(notes.begin(), notes.end(), [](char x) {cout << noteToMidi(x) << " "; });
    //Why do we need the lambda here?
    //The for_each function uses an iterator on a container, 
    // and applies a function. The noteToMidi function could simply be passed
    // into the for_each like this:
    //for_each(notes.begin(), notes.end(), [](char x) {noteToMidi(x); } );
    //However, this would not print the notes or store them anywhere. It has effectively 
    // done nothing.

    cout << endl << endl << "Ex 4: Testing function composition" << endl;
    //We can use for_each to *map* a lambda function to each item in the container.
    // The lambda function here prints the result of another function call
    // to the standard output. If you've heard of function composition, this is
    // the main way to implement it in C++. Function composition is using the result 
    // of one function as input to another, similar to function chaining.
    // The problem is we have to have a variable to pass into the call,
    // so we can't do something like:
        //for_each(notes.begin(), notes.end(), noteToMidi(pow(x, 3)));
    // because we haven't defined x.
    // This won't work either:
        //for_each(notes.begin(), notes.end(), noteToMidi(floor()));
    //We could, however, use a lambda:
    //considered function composition since the 3rd paramter is a function (3rd paramter is
    //[] auto(x) {cout << noteToMidi(floor(x));} and this function calls noteToMidi which calls
    //the floor function
    for_each(notes.begin(), notes.end(), [](auto x) {cout << noteToMidi(floor(x)) << " "; });
    cout << endl << endl;


/*Exercise 5*/
    /*The frequency transformation equation lamba*/

    //Write the lambda that takes the midi code and converts it to a frequency:
    //(Your code here)
    auto freq_transform = [] (float x) {auto frequency = (440/32.0) * (pow(2,((x-9)/12.0))); return frequency;};

    //Test it on a note:
    cout << "Ex 5: Note C has a frequency of: " << freq_transform(noteToMidi('C')) << endl;


/*Exercise 6*/
    /*Capturing*/

    //Try uncommenting and running this:
    cout << endl << "Ex 6: Frequency transform lambda:" << endl;
    //for_each(notes.begin(), notes.end(), [](auto x) {cout << freq_transform(noteToMidi(x)) << " "; });
    //It should produce an error. 

    //Change the lambda so it captures freq_transform:
    //(Your code here)

    for_each(notes.begin(), notes.end(), [& freq_transform](auto x) {cout << freq_transform(noteToMidi(x)) << " "; });

    cout << endl;

    
/*Exercise 7*/
    /*More capturing*/

    // a)
    vector<int> midis;
    //Write the for_each to take the notes vector and store each note's midi code
    // in the midi vector:
    //(Your code here)
    cout << endl << "Ex 7a: storing midi value of notes into midi vector. displaying midi vector:" << endl;
    for_each(notes.begin(), notes.end(), [& midis] (auto x) {midis.push_back(noteToMidi(x));});
    for(int i=0; i < midis.size(); i++){
       cout <<  midis[i] << " ";
        }
    cout << endl;
    // b)
    //Now that we have the midis vector, write the for_each statement that stores the 
    // frequencies from midis using freq_transform.
    vector<double> freqs;
    //(Your code here)
    cout << endl << "Ex 7b: storing freqs of midis into freqs & displaying freqs vector:" << endl;
    for_each(midis.begin(), midis.end(), [& freq_transform, & freqs] (auto x) {freqs.push_back(freq_transform(x));});
    for(int i=0; i < freqs.size(); i++){
       cout <<  freqs[i] << " ";
        }
    cout << endl;

    //7c to do these simultaenously 
    vector<double> freqs_two;
    for_each(notes.begin(), notes.end(), [& freqs_two, & freq_transform] (auto x) {freqs_two.push_back(freq_transform(noteToMidi(x)));});
    cout << endl << "Doing 7a and 7b in one for each: " << endl;
    for(int i=0; i < freqs_two.size(); i++){
       cout <<  freqs_two[i] << " ";
        }
    cout << endl;

/*Exercise 8*/
    /* Return a lambda*/
    
    vector<double> new_notes;
    cout << endl << "Ex 8: Octave up" << endl;
    //Finish the octaveUp function according to the exercise directions. It's 
    // located at the end of this file. 

    //uncomment when octaveUp is implemented:
    //octave up returns a lambda function that takes x as a paramter
    for_each(freqs.begin(), freqs.end(), [&new_notes](auto x) {new_notes.push_back(octaveUp(2)(x)); });
    for_each(new_notes.begin(), new_notes.end(), display);
    cout << endl;
    


    return 0;
}


auto octaveUp(const int octaves) {
    //(Your code here)
    return [octaves] (auto x) {return (x * octaves);};
    

}
