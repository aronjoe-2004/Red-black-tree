#include <stdio.h>

#include "rbt.h"

int main(void)
{
    tree_t *root = NULL;            /* empty tree */
    data_t values[] = {18, 12, 89, 14, 28};

    for (int i = 0; i < 5; i++)
        if (insert(&root, values[i]) == FAILURE)
            printf("Insert failed: %d\n", values[i]);

    display(root);
    printf("\n");
    return 0;
}