#include "rbt.h"
#include<stdio.h>

int main(void)
{
    tree_t *root = NULL;

    printf("Empty tree: %d\n", search_BST(root, 18));

    data_t values[] = {18, 12, 89, 14, 28};
    for (int i = 0; i < 5; i++)
        insert(&root, values[i]);

    inorder(root);
    printf("\n");

    printf("Search 14: %d\n", search_BST(root, 14));
    printf("Search 50: %d\n", search_BST(root, 50));

    return 0;
}