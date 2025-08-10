//plant.h
#pragma once
#ifndef PLANT_H
#define PLANT_H
#include <string>
#include <vector>
using std::vector;
using std::string;


enum class plant_type {annual, perennial};
enum class harvest_season {spring, summer, fall};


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


class Plant: public Name
{
    public:
        Plant();
        Plant(const string & a_name, plant_type a_type);
        virtual ~Plant();
        virtual void display() const = 0;
        virtual Plant* grow();

    protected:
        plant_type my_type;
        int current_growth;
};


class Vegetable: public Plant
{
    public:
        Vegetable();
        Vegetable(const string & a_name, plant_type type, 
            harvest_season season, int zone);
        void display() const;
        const string & name_to_string();
        vector<string> go_to_seed() const;//pack in all data for the seedling constrs

    private:
        harvest_season my_season;
        int hardiness_zone;
};


class Invasive: public Plant
{
    public:
        Invasive();
        Invasive(const string & a_name, plant_type type, int level);
        void display() const;
        vector<string> go_to_seed() const;

    private:
        int growth_rate;
};


class Seedling : public Plant
{
    public:
        Seedling(const Invasive type);
        Seedling(const Vegetable type);
        void display() const;
        Plant* grow();

    private:
        int growth_needed;
        int current_growth;
        vector<string> plant_info;
};

#endif
