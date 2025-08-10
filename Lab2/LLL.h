//LLL.h
#pragma once
#include <vector>
#include <list>
#include "farm.h"
using std::vector;
using std::list;


class PlantNode: public Plant
{
    public:
	    PlantNode();
	    PlantNode(const PlantNode & to_copy);
        PlantNode(const string & a_name, plant_type a_type);
	    void set_next(PlantNode * new_next);
	    PlantNode *& get_next();
        bool has_next() const;

    private:
	    PlantNode * next;
};


class LLLPlant
{
    public:
	    LLLPlant();
        ~LLLPlant();
        LLLPlant(const LLLPlant & to_copy);
        LLLPlant & operator=(const LLLPlant & src);
        void remove_all();
	    void display() const;
	    void build();
	    void summarize_plants(vector<string> & sum_vector);

    private:
	    PlantNode * head;
	    
        void copyLLL(PlantNode *& dest, PlantNode * src);
        void build_helper(PlantNode *& head, int count);
};


void create_list(list<Plant> & new_list);


