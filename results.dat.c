/*
NAME:BRIAN NDUNGU OYEKA
REGISTRATION NUMBER:BCS-05-0544/2026.
DATE:23/11/2026.
Version 1
*/

#include<stdio.h>
#include<stdlib.h>

//Define a structure to hold the student information

struct Student
{
    char name[60];
    char regNo[40];
    float marks;
};

int main()
{
    struct Student s1;
    FILE*fptr;
   //reads all student records from the binary file
   
   fptr=fopen("results.dat","rb");
   if(fptr==NULL)
  {
      printf("File cannot be opened");
      exit(1);
  }
  while(fread(&s1,sizeof(s1),1,fptr)==1)
  {
      printf("The name=%s",s1.name);
      printf("The regNo=%s",s1.regNo);
      printf("The total marks=%.2f",s1.marks);
  }
  fclose(fptr);
  
  return 0;
}