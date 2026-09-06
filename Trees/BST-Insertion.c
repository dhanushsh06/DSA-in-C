#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node *create(int x){
    struct node *newnode;
    newnode = malloc(sizeof(struct node));
    newnode->data = x;
    newnode->left = NULL;
    newnode->right = NULL;
    return newnode;
}

struct node *insert(struct node *root,int x){
    if(root == NULL){
        return create(x);
    }
    if(x < root->data){
        root->left = insert(root->left, x);
    }
    else if(x > root->data){
        root->right = insert(root->right, x);
    }
    return root;
}

void inorder(struct node *root)
{
    if(root == NULL){
        return;
    }
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}

void main(){
    struct node *root = NULL;

    root = create(50);
    root->left = create(30);
    root->right = create(70);
    root->left->left = create(20);
    root->left->right = create(40);
    root->right->left = create(60);
    root->right->right = create(80);

    root = insert(root,65);
    root = insert(root, 35);
    printf("After Insertion: ");
    inorder(root);
}