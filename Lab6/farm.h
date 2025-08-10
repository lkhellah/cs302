//farm.h
#ifndef FARM_H
#define FARM_H
#include <vector>
#include <string>
#include <map>
#include "plant.h"
using std::vector;
using std::string;


const int CAPACITY {4};


class Plot: public Name
{
    public:
        Plot();
        Plot(const string & a_name, const vector<Invasive> & local, int sz);
        virtual ~Plot();
        virtual bool remove_invasive(const string & to_remove);
        virtual void display() const;
        virtual void grow();

    protected:
        vector<Invasive> invasive_plants;
        int size;
};


class PlantedPlot: public Plot
{
    public:
        PlantedPlot();
        PlantedPlot(const PlantedPlot & to_copy);
        PlantedPlot(const Plot & to_copy);//turn a Plot into a PlantedPlot
        ~PlantedPlot();
        PlantedPlot & operator=(const PlantedPlot & src);
        void display() const;
        bool remove_invasive(const string & to_remove);
        vector<string> harvest_all();
        void grow();
        int plant_crop(const Vegetable & new_veg, int how_many);//can't plant invasives!

    private:
        void delete_all_plants();

        Plant ** current_plants;
        int empty_spaces;
};

class HarvestedPlot : public Plot
{
public:
    HarvestedPlot();
    HarvestedPlot(const HarvestedPlot& to_copy);
    HarvestedPlot(const PlantedPlot& to_copy);
    HarvestedPlot& operator=(const HarvestedPlot& src);
    void display() const;
    void grow();//allowing a HarvestedPlot to grow removes invasives over time

private:
    int mulch_counter;
};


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


//Farm is the interface class
class Farm: public Name
{
    public:
        Farm();
        Farm(const string & a_name, const string & a_street, const string & a_zip);
        Farm(const Farm & to_copy);
        ~Farm();
        Farm & operator=(const Farm & src);
        void display() const;
        void remove_invasive();
        void harvest();
        void plant();
        void prepare_a_plot();
        void grow();

    private:
        void build_invasive();
        void build_plots();
        void remove_all_plots();
        void copy_plots(Plot ** src);

        Address farm_address;
        int capacity; 
        Plot ** plots; 
        vector<Invasive> local_invasives;
};

void display_menu();

#endif
