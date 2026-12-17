#include "rbt.h"
#include<stddef.h>

int search_BST(tree_t *root,data_t data)
{
    if(root == NULL)
     return FAILURE;

    tree_t *temp = root;

    while(temp!=NULL)
    {
        if(temp->data == data)
         return SUCCESS;
        else if(data > temp->data)
         temp = temp->right;
        else  
          temp = temp->left;
    }
    return NOELEMENT;
}