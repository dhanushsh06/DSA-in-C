#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *create(int value){
    struct node *newnode;

    newnode = malloc(sizeof(struct node));
    if(newnode == NULL){
        printf("Memory Allocation is failed\n");
    }
    else{
        newnode->data = value;
        newnode->next = NULL;
        return newnode;
    }
}

void display(struct node *head){
    struct node *temp = head;

    while(temp != NULL){
        printf("%d ",temp->data);
        temp = temp->next;
    }
}

void main(){
    struct node *head,*second,*third;

    head = create(10);
    second = create(20);
    third = create(30);

    head->next = second;
    second->next = third;

    display(head);
    free(head);
}