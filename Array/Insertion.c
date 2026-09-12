#include<stdio.h>

void insert(int *size, int pos, int a[], int num){
    for(int i = *size-1; i >= pos-1; i--){
        a[i+1] = a[i];
    }
    a[pos-1] = num;
    (*size)++;
}

void main()
{
    int a[10] = {10,20,30,40,50};
    int size = 5, num, pos;

        if (pos > size){
            printf("invalid");
        }
        else{
            insert(&size, 3, a, 35);
            printf("After insertion:");
            for (int i = 0; i < size; i++){
                printf("%d ", a[i]);
            }
        }
        
    }
