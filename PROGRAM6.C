#include<stdio.h>
#include<conio.h>
void main(){
  //Simple calculater meny
  //addition,substaction,multiplication,division
  //menu repeats until exit

  int opt;
  int a,b;
  char choice;
  clrscr();

  printf("\n Enter value of A : ");
  scanf("%d",&a);
  printf("\n Enter value of B : ");
  scanf("%d",&b);

  printf("\n 1. press 1 for Addition");
  printf("\n 2. press 2 for Substraction");
  printf("\n 3. press 3 for Multiplication");
  printf("\n 4. press 4 for Division");
  printf("\n 5. press 5 for Exit");

  do{
  printf("\n Select your option : ");
  scanf("%d",&opt);

  switch(opt){

     case 1:

       printf("\n Addition of A & B = %d",a+b);

     break;

     case 2:

       printf("\n Substraction of A & B = %d",a-b);

     break;

     case 3:

       printf("\n Multiplication of A & B = %d",a*b);

     break;

     case 4:

       printf("\n Division of A & B = %d",a/b);

     break;

     default:

       printf("\n 5.Exit");

     break;

  }

  printf("\n Do You want to repeat? : ");
  scanf(" %c",&choice);

    }while(choice == 'y');

  getch();

}