//point.h
#include <iostream>
using std::istream;
using std::ostream;


class Point
{
    public:
        Point();
        Point(int x, int y);

        //These are already implemented
        Point & operator *= (const int scale);
        Point operator * (const int scale) const; 
        bool operator != (const Point & op2) const;
        friend istream & operator >> (istream & out, Point & op2);

        /*Now it is your turn!
         * Implement these in cs302lab5.cpp*/
        Point operator + (const Point & op2) const;    
        Point & operator += (const Point & op2);
        bool operator == (const Point & op2) const;
        friend ostream & operator << (ostream & out, const Point & op2);

        //Used to test your implementation --Do not use--
        bool isEqual(const Point & pnt) const;

    private:
        int x;
        int y;
};
