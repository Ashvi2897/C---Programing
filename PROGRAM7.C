#include<stdio.h>
#include<conio.h>
void main(){
  //menu-driven C program
  //1. check if the numbers is prime
  //2check if the number is a palindrome
  //3.calculate the factorial of the umber
  //4.exit

  int opt;
  int n;
  int i;
  int flag = 0;
  int rem;
  int rev=0;
  int temp;
  int factorial=1;
  char choice;
  clrscr();

  printf("\n 1. Check if the numbers is prime");
  printf("\n 2. Check if the number is a palindrome");
  printf("\n 3. Calculate the factorial of the number");
  printf("\n 4. Exit");

  printf("\n Enter your value : ");
  scanf("%d",&n);
  do{
  printf("\n Select your option : ");
  scanf("%d",&opt);

  switch(opt){

     case 1:

       printf("\n");
       if(n <= 1){

	 printf("\n Number is not Prime");

       }

       else{

	  for(i=2 ; i<=n/2 ; i++){

	     if(n%i == 0){
	       flag = 1;

	     }
	  }
       }

       if(flag == 1){

	 printf("\n Number is not Prime");

       }else{

	 printf("\n Number is Prime");

       }

     break;

     case 2:

       printf("\n");
       temp = n;
       for( ; n!=0 ; n=n/10){

	 rem = n%10;
	 rev = rev * 10 + rem;

       }
       if(temp == rev){
	  printf("\n Number is Palindrome Number");
       }else{
	 printf("\n Number is not Palindrome Number");
       }

     break;

     case 3:

       printf("\n");
       if(n < 0){

	  printf("\n Can't find Factorial for Negative Number");

       }else{

	  for(i=1 ; i<=n ; i++){

	     factorial = factorial * i;

	  }

	  printf("\n Factorial of %d is : %d",n,factorial);

       }

     break;

     default:

       printf("\n 4. Exit");

     break;

  }
    printf("\n Do you want to repeat? : ");
    scanf(" %c",&choice);

    }while(choice == 'y');

  getch();

}