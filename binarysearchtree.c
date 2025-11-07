#include <stdio.h>
#include <malloc.h>
#include<limits.h>
struct node
{
    int data;
    struct node *left;
    struct node *right;
};
struct node *createnode(int value)
{
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = value;
    n->left = NULL;
    n->right = NULL;
    return n;
}
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
int isBST(struct node *root,int min,int max){
    if(root==NULL){
        return 1;
    }
    if(root->data<=min||root->data>=max){
        return 0;
    }
    return isBST(root->left,min,root->data)&&
           isBST(root->right,root->data,max);
}

int main()
{
    struct node *p = createnode(6);
    struct node *p1 = createnode(4);
    struct node *p2 = createnode(7);
    struct node *p3 = createnode(3);
    struct node *p4 = createnode(5);
    struct node *p5 = createnode(8);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;
    p2->right = p5;

    inorder(p);
  if (isBST(p,INT_MIN,INT_MAX)){
    printf("\nthe tree is binary search tree");
  }
  else{
    printf("\nthe tree are not binary search tree");
  }
    return 0;
}