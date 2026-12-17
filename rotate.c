#include <stdlib.h>
#include "rbt.h"

//replace old node with new_child in its parent's conncetion
void replace_in_parent(tree_t **root,tree_t *old, tree_t *new_child)
{
    if(old->parent ==NULL)
     *root = new_child;

    else if(old == old->parent->left)
     old->parent->left = new_child;

    else
     old->parent->right = new_child;

    if(new_child != NULL)
     new_child->parent = old->parent;
}

//left rotation
void rotate_left(tree_t **root,tree_t *x)
{
    tree_t *y = x->right;
    x->right = y->left;

    if(y->left != NULL)
     y->left->parent = x;

    replace_in_parent(root,x,y);

    y->left = x;
    x->parent = y;
}

//right rotation
void rotate_right(tree_t **root,tree_t *x)
{
    tree_t *y = x->left;

    x->left = y->right;

    if(y->right != NULL)
     y->right->parent = x;

    replace_in_parent(root,x,y);

    y->right = x;
    x->parent  = y;
}