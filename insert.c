#include <stdlib.h>
#include "rbt.h"

//function to fix red-black tree properties after insertion
static void fix_insert(tree_t **root,tree_t *new_node)
{
    while(new_node != *root && new_node->parent->color == RED)
    {
        //identiy parent and grandparent
        tree_t *parent_node = new_node->parent;
        tree_t *grandparent_node = parent_node->parent;

        //check whether parent is the left child of the grandparent
        int parent_is_left_child = (parent_node == grandparent_node ->left);

        //identify uncle
        tree_t *uncle_node;

        if(parent_is_left_child)
         uncle_node = grandparent_node->right;

        else
          uncle_node = grandparent_node->left;

        
        //case 1 uncle is red
        if(uncle_node !=NULL && uncle_node->color == RED)
        {
            parent_node->color = BLACK;
            uncle_node->color = BLACK;
            grandparent_node->color = RED;

            new_node = grandparent_node;
            continue;
        }

        //case 2 left_right triangle
        if(parent_is_left_child && new_node == parent_node->right)
        {
            rotate_left(root,parent_node);

            parent_node = new_node;
        }

        //case 2 right_left triangle
        else if(!parent_is_left_child && new_node == parent_node->left)
        {
            rotate_right(root,parent_node);

            parent_node = new_node;
        }

        //case 3 straight line rotation
        parent_node->color = BLACK;
        grandparent_node->color = RED;

        if(parent_is_left_child)
         rotate_right(root,grandparent_node);
        else
         rotate_left(root,grandparent_node);
        
        break;
    }

    //root must always be black
    (*root)->color = BLACK;
}

//function to insert data into tree
int insert(tree_t **root,data_t item)
{
    tree_t *parent = NULL;
    tree_t *temp;

    //check whether root is present
    if(root == NULL)
     return FAILURE;

    //allocate memory for new node
    tree_t *new_node = malloc(sizeof(tree_t));

    if(new_node == NULL)
     return FAILURE;

    //intialize new node
    new_node->data = item;
    new_node->color = RED;
    new_node->left = NULL;
    new_node->right = NULL;
    new_node->parent = NULL;

    //check whether tree is empty
    if(*root==NULL)
    {
        *root = new_node;

        //root must be black
        fix_insert(root,new_node);
        return SUCCESS;
    }

    //start traversal from root
    temp = *root;

    while(temp!=NULL)
    {
        parent = temp;

        if(item < temp->data)
         temp = temp->left;

        else if(item > temp->data)
         temp = temp->right;

        else //duplicate found
        {
            free(new_node);
            return FAILURE;
        }
    }

    //conncet new node to its parent
    new_node->parent = parent;

    if(item < parent->data)
       parent->left = new_node;

    else
     parent->right = new_node;

    //fix tree propeerties
    fix_insert(root,new_node);

    return SUCCESS;
}
