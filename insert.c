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
        if(uncle_node !=NULL)
    }
}
