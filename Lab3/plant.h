//plant.h
#ifndef PLANT_H
#define PLANT_H
#include <string>
using std::string;


enum class plant_type {none, annual, perennial};
enum class harvest_season {spring, summer, fall};


class Address 
{
    public:
        Address();
        Address(const string & a_street, const string & a_zip);
        void read_in();
        void display() const;

    private:
        string street;
        string zip;
};


class Name
{
    public:
        Name();
        Name(const string & a_name);
        void display() const;
        bool compare_name(const string & comp_str) const;
        void copy_name(string & copy) const;

    protected:
        string the_name;
};


//Step 5b: Plant is derived from Name. Complete its derivation list.
class Plant:public  Name
{
    public:
        Plant();
        Plant(const string & a_name, plant_type a_type);
        void display() const;

    protected:
        plant_type my_type;
};


//Step 5b: Vegetable is derived from Plant. Complete its derivation list.
class Vegetable:public Plant
{
    public:
        Vegetable();
        Vegetable(const string & a_name, plant_type type, 
                harvest_season season, int zone);
        void display() const;

    private:
        harvest_season my_season;
        int hardiness_zone;
};


//Step 5b: Invasive is derived from Plant. Complete its derivation list.
class Invasive: public Plant
{
    public:
        Invasive();
        Invasive(const string & a_name, plant_type type, int level);
        void display() const;

    private:
        int invasive_level;
};

#endif
