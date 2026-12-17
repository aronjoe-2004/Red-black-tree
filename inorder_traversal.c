#include <stdio.h>
#include "rbt.h"

//function to print the data using inorder traversal
int inorder(tree_t *root)
{
    if(root == NULL)
     return SUCCESS;

    inorder(root->left);
    printf("%d(%s) ",root->data,root->color == RED ? "R" : "B");
    inorder(root->right);

    return SUCCESS;
}