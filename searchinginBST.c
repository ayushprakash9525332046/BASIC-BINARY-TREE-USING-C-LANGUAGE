#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *left;
    struct node *right; 
};
struct node *createnode(int value){
    struct node *n;
    n=(struct node *)malloc(sizeof(struct node));
    n->data=value;
    n->left=NULL;
    n->right=NULL;
    return n;
}
void inorder(struct node *root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}
// struct node *search(struct node *root,int key){
//     if(root==NULL){
//         return NULL;
//     }
//     if(root->data==key){
//         return root;
//     }
//     else if(root->data>key){
//        return search(root->left,key);
//     }
//     else{
//         return search(root->right,key);
//     }
// }

struct node *search(struct node *root,int key){
    while (root!=NULL)
    {
    if(root==NULL){
        return NULL;
    }
    if(root->data==key){
        return root;
    }
    else if(root->data>key){
        root=root->left;
    }
    else{
        root=root->right;
    }
    }
}
int main(){
    struct node *p=createnode(6);
    struct node *p1=createnode(4);
    struct node *p2=createnode(7);
    struct node *p3=createnode(3);
    struct node *p4=createnode(5);
    struct node *p5=createnode(8);

    p->left=p1;
    p->right=p2;
    p1->left=p3;
    p1->right=p4;
    p2->right=p5;

    inorder(p);
    struct node *n=search(p,4);
    if(n!=NULL){
        printf("\n%d is found",n->data);

    }
    else{
        printf("\nthe element is not found");
    }

    return 0;
}