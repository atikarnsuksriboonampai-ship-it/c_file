#include <stdio.h>

int main(){

    char buffer[100];

    FILE *fp;

    fp = fopen("file3.txt" , "w");

    if(fp == NULL){
        printf("Can't Open") ;
        return 1;
    }

    while ( fgets(buffer,sizeof(buffer) , fp ) != NULL )
    {
        printf( "%s" , buffer ) ;
    }

    fclose(fp) ;

}