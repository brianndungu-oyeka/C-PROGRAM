
/*
NAME:* BRIAN NDUNGU OYEKA
REGISTRATION NUMBER:BCS-05-0544/2026.
DATE:23/11/2026.
Version 1
*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
    FILE*fptr;
    float total,amount;
    
   //reading all transactions from the file
   
   fptr=fopen("sales.txt","r");
   if(fptr==NULL)
   {
       printf("The file cannot be opened!!");
       exit(1);
   }
   while(fscanf(fptr,"%f",&amount)==1)
   {
   total=total+amount;
   }
   printf("The total sales=%.2f",total);
   
   fclose(fptr);
   
   return 0;
}
