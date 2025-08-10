//shape.h
#include "point.h"


enum Color {red, orange, yellow, green, blue, violet};


class Shape
{
    public:
        /*Constructor that creates a Shape that is centered at
         * point(x, y) and has a color set to the_color*/
        Shape(int x, int y, Color the_color);

        //These are already implemented
        bool operator == (const Shape & op2) const;
        bool operator != (const Shape & op2) const;
        Shape operator + (const Shape & op2) const;

        /*Now it is your turn!
         * Implement these in cs302lab5.cpp*/
        Shape & operator += (const Point & op2);
        friend ostream & operator << (ostream & out, const Shape & op2); 
        friend Shape operator + (const Point & op1, const Shape & op2);
        friend Shape operator + (const Shape & op1, const Point & op2);

    protected:
        Point center;
        Color color;
};


class Circle: public Shape 
{
    public:
        /*Constructor that creates a Circle that is centered at 
         * point(x, y), has a radius length set to radius_len,
         * and a color set to the_color*/
        Circle(int x, int y, int radius_len, Color the_color);

        //These are already implemented
        bool operator == (const Circle & op2) const;
        bool operator != (const Circle & op2) const;
        friend Circle operator + (const Point & op1, const Circle & op2);
        friend Circle operator + (const Circle & op1, const Point & op2);

        /*Now it is your turn!
         * Implement these in cs302lab5.cpp*/
        Circle operator * (const int scale) const; 
        Circle & operator *= (const int scale);

    private:
        int radius;
};


class Square: public Shape
{
    public:
        /*Constructor that creates a Square that is centered
         * at point(x,y), has a side length set to side_len,
         * and a color set to the_color*/
        Square(int x, int y, int side_len, Color the_color);

        //These are already implemented
        bool operator == (const Square & op2) const;
        bool operator != (const Square & op2) const;


        /*Now it is your turn!
         * Implement these in cs302lab5.cpp*/
        Square operator + (const int side_length) const; 
        Square & operator += (const int side_length); 

    private:
        int side;
};



//The testing platform
void tests(); 
//Insertion operator for Color enum
ostream & operator << (ostream & out, Color the_color);


