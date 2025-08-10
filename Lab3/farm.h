//farm.h
#ifndef FARM_H
#define FARM_H
#include <vector>
#include "data_structures.h"
using std::vector;


const int CAPACITY {10};


//Step 5b: Farm is derived from Name. Complete its derivation list.
class Farm:public Name
{
    public:
        Farm();
        Farm(const string & a_name, const string & a_street, 
                const string & a_zip);
        void build_invasive();
        void display() const;
        void remove_invasive();
        bool insert();

    private:
};

#endif
