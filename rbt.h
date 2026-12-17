#ifndef RBT_H
#define RBT_H

#define SUCCESS 0
#define FAILURE -1
#define NOELEMENT -2

typedef int data_t;
typedef enum{RED,BLACK} color_t;

typedef struct node
{
    data_t data;
    color_t color;
    struct node *left,*right,*parent;
}tree_t;

int insert(tree_t **root,data_t item);
void rotate_left(tree_t **root,tree_t *node);
void rotate_right(tree_t **root,tree_t *node);
int inorder(tree_t *root);
int search_BST(tree_t *root,data_t data);
int find_minimum(tree_t **root, data_t *min);
int find_maximum(tree_t **root, data_t *max);

#endif