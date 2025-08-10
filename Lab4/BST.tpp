//BST.tpp
#ifndef BST_TPP
#define BST_TPP
#include <iostream>
using std::cout;
using std::endl;


//Node********************************************************

//Step 5(b): Implement the Node class template
//Remember to use initialization lists when possible!

/*
template <typename T>
Node<T>::Node() {}
*/


/*
template <typename T>
Node<T>::Node(const Node<T> & source) {}
*/


/*
template <typename T>
Node<T>::Node(const T & source) {}
*/


/*
template <typename T>
typename Node<T>::node_ptr_type & Node<T>::get_left()
{
}
*/


/*
template <typename T>
typename Node<T>::node_ptr_type & Node<T>::get_right()
{
}
*/


/*
template <typename T>
bool Node<T>::less_than_or_equal(const T & new_data) const
{
}
*/


/*
template <typename T>
bool Node<T>::greater_than(const T & new_data) const
{
}
*/


/*
template <typename T>
T Node<T>::get_data() const
{
}
*/


/*
template <typename T>
void Node<T>::display() const
{
}
*/


//BST**************************************************************
//Step 6(b): Implement the BST class template

/*
template <typename T>
BST<T>::BST() {}
*/


/*
template <typename T>
void BST<T>::display() const
{
}
*/


/*
template <typename T>
void BST<T>::display(const node_ptr & root) const
{
}
*/


/*
template <typename T>
void BST<T>::insert(const T & data) 
{
}
*/


/*
template <typename T>
void BST<T>::insert(node_ptr & root, const T & to_add) 
{
}
*/


//Step 7(a): Implement the BST class copy constructor

/*
template <typename T>
BST<T>::BST(const BST<T> & source)
{
}
*/


/*
template <typename T>
void BST<T>::copy(node_ptr & dest, const node_ptr & source)
{
}
*/


//Step 8(a): Implement the BST class assignment operator

/*
template <typename T>
BST<T> & BST<T>::operator=(const BST<T> & source)
{
}
*/


#endif

