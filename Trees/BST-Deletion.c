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


void inorder(struct node *root)
{
    if(root == NULL){
        return;
    }
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}

struct node *delete(struct node *root,int x){
    struct node *temp;
    if(root == NULL){
        return NULL;
    }
    if(x < root->data){
        root->left = delete(root->left,x);
    }
    else if(x > root->data){
        root->right = delete(root->right,x);
    }
    else{
        if(root->left == NULL && root->right == NULL){
            free(root);
            return NULL;
        }
        if(root->left == NULL){
            temp = root->right;
            free(root);
            return temp;
        }
        if(root->right == NULL){
            temp = root->left;
            free(root);
            return temp;
        }
        temp = root->right;
        while(temp->left != NULL){
            temp = temp->left;
        }
        root->data = temp->data;
        root->right = delete(root->right,temp->data);
    }
    return root;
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

    printf("Before DeLetion: ");
    inorder(root);

    printf("\nAfter Deletion: ");
    inorder(delete(root,70));
}