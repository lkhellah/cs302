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
        void display() const;
        bool compare_name(const string & to_comp) const;
        void copy_name(string & copy) const;

    protected:
        string the_name;
};


class Plant: public Name
{
    public:
        Plant(); //New interactive plant constructor!
        Plant(const string & a_name, const plant_type a_type);
        void display() const;

    protected:
        plant_type my_type;
};


