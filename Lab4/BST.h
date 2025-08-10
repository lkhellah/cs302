//BST.h
#ifndef BST_H
#define BST_H
#include <memory>
using std::unique_ptr;


template <typename T>
class Node
{
    public:
        /*Step 2: Typedef
        (a) Using typedef, we can create a descriptive shorthand
        for types that involve T:*/
        typedef Node<T> * node_ptr_type;
        
        //Step 5: How would you recreate this typedef using unique_ptr?


        //Step 5(a) Place the following prototypes here:
        //Default Node constructor:

        //Node constructor that takes a type dependency as
        //an argument:


        Node(const Node<T> & source);
        node_ptr_type & get_left();
        node_ptr_type & get_right();
        bool less_than_or_equal(const T & new_data) const;
        bool greater_than(const T & new_data) const;
        T get_data() const;
        void display() const;

    private:
        T data;
        node_ptr_type left;
        node_ptr_type right;
};


template <typename T>
class BST
{
    public:
        /*Step 2: Typedef
        (b) We can use a typedef in a typedef:*/
        typedef Node<T> node_type;
        typedef node_type * node_ptr;

        //Step 6(a): How would you recreate this typedef using unique_ptr?


        BST();
        BST(const BST<T> & source);
        void insert(const T & new_data);
        void display() const;
        BST<T> & operator=(const BST<T> & source);

    private:
        node_ptr root;

        void copy(node_ptr & dest, const node_ptr & source);
        void insert(node_ptr & root, const T & data);
        void display(const node_ptr & root) const;
};

/*Note about implementation and templates*/

/*Because a class template tells the compiler how to make a class,
we cannot put the implementation in a .cpp. The implementation for 
these functions is not compilable code, but rather a blueprint that must be 
compiled for each type T that is used. So the implementation must either
reside in the header file, or in a .tpp that is included from the header file.
Including the .tpp keeps the header file uncluttered.*/

#include "BST.tpp"
#endif
