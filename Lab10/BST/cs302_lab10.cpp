#include "table.h"
using namespace std;

//These are the functions that you will be writing for Lab #10


//STEP 1
int table::count()	//SAMPLE wrapper function
{
	return count(root);
}

int table::count(node * root)
{
    if(!root)
        return 0;
    int counter {1};
    counter+= count(root->left);
    counter += count(root->right);
    return counter;
}


//STEP 2
int table::count_right_subtree()
{
    if(!root)
        return 0;
    return count_right_subtree(root->right);
}
int table::count_right_subtree(node * root)
{
    if(!root)
        return 0;
    int counter {1};
    counter+= count_right_subtree(root->left);
    counter += count_right_subtree(root->right);
    return counter;
}

//STEP 3
int table::remove_largest()
{
    if(!root)
        return 0;
    return remove_largest(root);
}
int table::remove_largest(node * & root)
{

    if(!root)
        return 0;
    int right = remove_largest(root->right);
    if(!right)
    {
        int value = root->data;
        if(root->left)
        {
            node * hold = root->left;
            delete root;
            root = hold;
        }
        else
        {
            delete root;
            root = nullptr;
        }
        return value;
    }
}


//STEP 4 sum of data that is a multiple of 3 or 5, return avg
int table::sum()
{
    if(!root)
        return 0;
    int count{0};
    int add = sum(root, count);
    cout << "count of multiples: " << count << endl;
    cout << "sum of multiples: " << add << endl;
    return add/count;
}
int table::sum(node * root, int & count)
{
    if(!root)
        return 0;
    int add{0};
    if(root->data % 3 == 0 || root->data % 5 == 0)
    {
        add = root->data;
        ++count;
    }
    add += sum(root->left, count);
    add += sum(root->right, count);
    return add;
}


//STEP 5
int table::copy(table & to_copy)
{
    if(!root)
        return 0;
    return copy(to_copy.root, root);
    
}
int table::copy(node * & destination, node * source)
{
    if(!source)
    {
        destination = nullptr;
        return 0;
    }
    int left, right;
    destination = new node;
    destination->data = source->data;
    left = copy(destination->left, source->left);
    right = copy(destination->right, source->right);
}
/*
int table::copy_even(table & to_copy)
{
    if(!root)
        return 0;
    int flag{0};
    //int side{2}; // 0 for left, 1 for right
    return copy_even(to_copy.root, root, flag);
}



int table::copy_even(node * & destination, node * source, int & flag)
{


    if(!source)
    {
        destination = nullptr;
        return 0;
    }
    int left{0};
    int right{0};
    if(!flag)
    {
        if(source->data % 2 == 0)
            {   
                destination = new node;
                destination->data = source->data;
                flag = 1; //head has been set
            }
            else
            {
                left = copy_even(destination, source->left, flag);
                right = copy_even(destination, source->right, flag);
            }

        }
        else  if(source->data % 2 == 0 && flag)
        {
            destination = new node;
            destination->data = source->data;
        }
        if(source->data %2 != 0)
            return 2; //source data is odd

        if(left == 2)
        left = copy_even(destination, source->left, flag);
    if (left != 2)
        left = copy_even(destination->left, source->left, flag);
    if(right == 2)
        right = copy_even(destination, source->right, flag);
    if(right !=2)
        right = copy_even(destination->right, source->right, flag);
}

*/

int table::copy_even(table & to_copy)
{
    return copy_even(to_copy.root, root);
}


int table::copy_even(node * & destination, node * source)
{
    int count{0};
    if(!source)
    {
        destination = nullptr;
        return 0;
    }
    if(source->data % 2 == 0)
    {
        insert(destination, source);
        count = copy_even(destination->left, source->left);
        count += copy_even(destination->right, source->right);
    }
    else //odd
    {
        count = copy_even(destination, source->left);
        if(destination)
            count += copy_even(destination->right, source->right);
        else
            count += copy_even(destination, source->right);
    }
    return count;

}

void table::insert(node * & destination, node * source)
{
    destination = new node;
    destination->data = source->data;
    destination->left = destination->right = nullptr; //creates left and right, safe to do since node is a struct
    //set left and right to null when dding data to a node
}


//STEP 6a Challenge
int table::create_full(){}
int table::create_full(node * & new_tree){}


//STEP 6b
bool table::is_full(){}
bool table::is_full(node * root){}


//STEP 6c
int table::display_largest(){}
int table::display_largest(node * root){}


//STEP 6d
int table::display_largest2(){}
int table::display_largest2(node * root){}

