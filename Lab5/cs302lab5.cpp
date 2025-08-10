//cs302lab5.cpp
#include "shape.h"
enum error{no_data};

/********************************************************/
/*STEP 5: Implement Point class operators*/

//(a) Addition (+) operator:
Point Point::operator + (const Point & op2) const
{
    //what is being returned: a point by value
    //is a temp point needed? yes
    Point temp;
    temp.x = x + op2.x;  //x is pretty much (*this).x / this->x
    temp.y = y + op2.y;
    return temp;
}


//(b) Compound assignment (+=) operator:
Point & Point::operator += (const Point & op2)
{
    //a point by reference is being returned
    //a temp point is not needed
    
    x = x+(op2.x);
    y = y+(op2.y);
    return (*this); //is this right
}


//(c) Equality (==) operator:
bool Point::operator == (const Point & op2) const
{
    //a true or false is being retured, aka non zero or zero
    if(x == op2.x && y == op2.y)
        return true;
    return false;
}


//(d) Insertion (<<) operator to output the Point:
ostream & operator << (ostream & out, const Point & op2)
{
    //out is returned. out is an object of ostream (first operand)
    //if second arg not constant, could be altered?
    //needs to be a friend function since first operand isn't an object of type Point
    out << '('<< op2.x << ',' << op2.y <<')';
    return out;
}


/********************************************************/
/*STEP 6: Implement Shape class operators*/

//(a) Compound assignment (+=) operator:
Shape & Shape::operator += (const Point & op2)
{
    //return by reference since we are altering current object
    //it should modify the current object's data members
    //the current object should be returned
    
    center += op2;
    return (*this);

}


//(b) Insertion (<<) operator to output Shape:
ostream & operator << (ostream & out, const Shape & op2)
{
    //each subclass of shape has a display function, 
    //therefore: point and center must incoke the shape insertion operator
    out << "Center: " << op2.center << " Color: " << op2.color;
    return out;
}



//(c) Addition (+) operators (implement both before testing):
Shape operator + (const Point & op1, const Shape & op2)
{
    //return by value since the addition goes into a temp
    //and we can't return a local by reference 
    //shoudn't modify current object
    //a temp is being returned as a result of the addition

    Shape temp(op2);
    temp.center += op1; //invoking the point class +=
    return temp;
}



Shape operator + (const Shape & op1, const Point & op2)
{
    Shape temp(op1);
    temp += op2; //invoking the shape class +=, could also invoke the point class +=
    return temp; //return by value since temp is a local
}


/********************************************************/
/*STEP 7: Implement the remainder of the operators in the 
 * Circle and Square classes*/

//(a) Multiplication (*) Operator for Circle to 
//scale the radius:
Circle Circle::operator * (const int scale) const
{
    //yes made a copy, default CC is used, neither operand modified bc 
    //multiplication creates a new value, doesn't alter either
    //creating a temp of current object 
    Circle temp(*this); //because don't want tp change the current object
    temp.radius = temp.radius * scale;
    return temp;
}


//(b) Compound Assignment (*=) Operator for Circle
//to scale the radius:
Circle & Circle::operator *= (const int scale)
{
    radius = radius * scale;
    return (*this);
}


//(c) Addition (+) operator for Square increasing 
//side length:
Square Square::operator + (const int side_length) const
{
    //how does the shape (base) get copied? when creating the temp,
    //first the base CC is invoked, since a square is a shape, which 
    //invokes the point and color CC
    Square temp(*this); //made copy of current square
    temp.side = side + side_length; 
    return temp;
}


//(d) Compound Assignment (+=) operator to alter
//the Square side:
Square & Square::operator += (const int side_length)
{
    //don't need a copy of current object since we are modifying the current object
    //need to invoke base operator when
    side += side_length;
    return (*this);
}


