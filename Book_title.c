/*
NAME:BRIAN NDUNGU OYEKA
REGISTRATION NUMBER:BCS-05-0544/2026.
DATE: 23/11/2026.
Version 1:
*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
    FILE*fptr;
    char title[100];
    fptr=fopen("borrowed.txt","a");
    if(fptr==NULL)
    {
        printf("Error in opening the file");
        exit(1);
        }
        printf("Enter the book title:");
        fgets(title,sizeof(title),stdin);
        fclose(fptr);
        
        printf("Book title stored successfully");
        
        return 0;
        }