#include<stdio.h>
#include<conio.h>
void main(){
  //Pattern printing menu:
  //1. Right-angeled triangel
  //2. Inverted triangel
  //3. Square Pattern
  //4. Exit
  int opt;
  int n,i,j;

  char choice;
  clrscr();

  printf("\n 1. Right-angeled triangel");
  printf("\n 2. Inverted triangle");
  printf("\n 3. Square Pattern");
  do{
  printf("\n Numbers of Row : ");
  scanf("%d",&n);
  printf("\n Select your option : ");
  scanf("%d",&opt);

  switch(opt){

     case 1:

       printf("\n");
       for(i=1 ; i<=n ; i++){

	  for(j=1 ; j<=i ; j++){

	     printf("*  ");

	  }
	  printf("\n");

       }

     break;

     case 2:

       printf("\n");
       for(i=n ; i>=1 ; i--){

	  for(j=1 ; j<=i ; j++){

	     printf("* ");

	  }

	  printf("\n");

       }

     break;

     case 3:

       printf("\n");
       for(i=1 ; i<=n ; i++){

	  for(j=1 ; j<=n ; j++){

	     printf("* ");

	  }

	  printf("\n");

       }

     break;

     default:

       printf("\n Exit");

     break;

  }
    printf("\n Do you want to repeat? : ");
    scanf(" %c",&choice);

    }while(choice == 'y');

  getch();

}