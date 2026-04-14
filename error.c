#include<stdio.h>

const int size = 5;

int main(){


    char name[5][23]= {"hello", "me ", "yoo", "yes"};


    for (int i = 0; i< size ; i++) {
        printf("%s \n", name[i]);
    
    }
    printf("hello ");
}