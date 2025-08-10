//data_structures.h
#ifndef DATA_STRUCTURES_H
#define DATA_STRUCTURES_H
#include "plant.h"


class C_node: public Vegetable
{
    public:
        C_node();
        C_node(const C_node & source);
        C_node(const Vegetable & new_veg);
        void set_next(C_node * new_next);
        C_node *& get_next();

    private:
        C_node * next;
};


class CLL 
{
    public:
        CLL();
        CLL(const CLL & to_copy);
        ~CLL();
        //Step 11: Put the protype for the assignment operator here:

        int get_size() const;
        void insert(const Vegetable & new_veg);
        void display() const;

    private:
        C_node * rear;

        void destroy(C_node *& rear);
        void display(C_node * rear) const;
        void copy(C_node *& dest, C_node * src, C_node * src_rear);
};

#endif
