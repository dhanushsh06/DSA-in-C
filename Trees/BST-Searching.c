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
};

struct node*search(struct node *root,int key){
    if(root == NULL){
        return NULL;
    }
    if(key == root->data){
        return root;
    }
    if(key < root->data){
        return search(root->left, key);
    }
    return search(root->right,key);
}

void main(){
    struct node *root;

    root = create(50);
    root->left = create(30);
    root->right = create(700);
    root->left->left = create(20);
    root->left->right = create(40);
    root->right->left = create(60);
    root->right->right = create(80);

    if(search(root,40) != NULL){
        printf("Element Found");
    }
    else{
        printf("Not found");
    }
}