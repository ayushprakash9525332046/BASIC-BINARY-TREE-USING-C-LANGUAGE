#include <stdio.h>
#include <stdlib.h>
struct node
{
    int key;
    struct node *left;
    struct node *right;
    int height;
};
int getheight(struct node *n)
{
    if (n == NULL)
        return 0;
    return n->height;
}
struct node *createnode(int value)
{
    struct node *q;
    q = (struct node *)malloc(sizeof(struct node));
    q->key = value;
    q->left = NULL;
    q->right = NULL;
    q->height = 1;
    return q;
}

int max(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
int getbalancefactor(struct node *n)
{
    if (n == NULL)
    {
        return 0;
    }
    return getheight(n->left) - getheight(n->right);
}
struct node *rightrotate(struct node *y)
{
    struct node *x = y->left;
    struct node *T2 = x->right;

    x->right = y;
    y->left = T2;

    y->height = max(getheight(y->right), getheight(y->left)) + 1;
    x->height = max(getheight(x->right), getheight(x->left)) + 1;

    return x;
}

struct node *leftrotate(struct node *x)
{
    struct node *y = x->left;
    struct node *T2 = y->left;

    y->left = x;
    x->right = T2;

    y->height = max(getheight(y->right), getheight(y->left)) + 1;
    x->height = max(getheight(x->right), getheight(x->left)) + 1;

    return y;
}

struct node *insert(struct node *r, int value)
{
    if (r == NULL)
    {
        return createnode(value);
    }
    if (value < r->key)
    {
        r->left = insert(r->left, value);
    }
    else if (value > r->key)
    {
        r->right = insert(r->right, value);
    }
    return r;

    r->height = 1 + max(getheight(r->left), getheight(r->right));
    int bf = getbalancefactor(r);

    // left left case
    if (bf > 1 && value < r->left->key)
    {
        return rightrotate(r);
    }

    // right right case
    if (bf < -1 && value > r->right->key)
    {
        return leftrotate(r);
    }

    // left right case
    if (bf > 1 && value < r->left->key)
    {
        r->left = leftrotate(r->left);
        return rightrotate(r);
    }

    // right left case
    if (bf < -1 && value > r->right->key)
    {
        r->right = rightrotate(r->right);
        return leftrotate(r);
    }
    return r;
}

void preOrder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->key);
        preOrder(root->left);
        preOrder(root->right);
    }
}
int main()
{
    struct node *root = NULL;
    root = insert(root, 1);
    root = insert(root, 2);
    root = insert(root, 4);
    root = insert(root, 5);
    root = insert(root, 6);
    root = insert(root, 3);

    preOrder(root);
    return 0;
}