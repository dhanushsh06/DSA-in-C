#include<stdio.h>

void delete(int a[], int *size, int pos){
    for(int i = pos-1; i < *size-1; i++){
        a[i] = a[i+1];
    }
    (*size)--;
}
int main()
{
    int a[45] = {10,20,30,40,50}; 
    int size = 5,pos;
       
        if(pos > size){
            printf("invalid");
        }
        else{
            delete(a, &size, 4);
            printf("Array After Deletion:");
            for (int i = 0; i < size; i++){
            printf("%d ", a[i]);
            }
        }
        return 0;
        }