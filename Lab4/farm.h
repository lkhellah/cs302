//farm.h
#pragma once
#include <string>
using std::string;


enum class plant_type {none, annual, perennial};


class Name
{
    public:
        Name();
        Name(const string & a_name);
        bool compare_name(const string & to_comp) const;
        void copy_name(string & copy) const;
        void display() const;

    protected:
        string the_name;
};


class Plant: public Name
{
    public:
        Plant();
        Plant(const string & a_name, plant_type a_type);
        void display() const;

    private:
        plant_type my_type;
};


/*Add your code for the add() function below*/
template<type first, type second>
int add(const int & first, const int & second);

