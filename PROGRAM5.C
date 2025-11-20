#include<stdio.h>
#include<conio.h>
void main(){
  //Student marks management menu:
  //Enter marks for 5 sub
  // Dsiplay marks
  //Total and average
  //Highest and lowest marks
  //Exit

  int opt;
  int arr[6];
  int i;
  int total=0;
  float average;
  int high = arr[0];
  int low;
  char choice;
  clrscr();

  do{
  printf("\n---Student Marks Management---\n");
  printf("\n 1. Enter marks for 5 Subject");
  printf("\n 2. Display Marks");
  printf("\n 3. Total and Average");
  printf("\n 4. Highest and Lowest Marks");
  printf("\n 5. Exit");

  printf("\n Enter Your option : ");
  scanf("%d",&opt);

  switch(opt){

     case 1:

       for(i=1 ; i<6 ; i++){
	  printf("Enter value : ");
	  scanf("%d",&arr[i]);
       }

     break;

     case 2:

       printf("\n");
       for(i=1 ; i<6 ; i++){
	 printf("\n Marks of Subject %d : %d",i,arr[i]);
       }

     break;

     case 3:

       printf("\n");
       for(i=1 ; i<6 ; i++){
	  total = total+arr[i];
       }
       average = total/5.0;

       printf("\n Total Marks : %d",total);
       printf("\n Average : %.1f",average);

     break;

     case 4:

       printf("\n");
       for(i=1 ; i<6 ; i++){
	  if(high < arr[i]){
	     high = arr[i];
	  }
       }
       for(i=1 ; i<6 ; i++){
	  if(low > arr[i]){
	     low = arr[i];
	  }
       }

       printf("\n Highest Marks : %d",high);
       printf("\n Lowest Marks : %d",low);

     break;

     default:

	printf("\n You Selected invalid option");

     break;

  }

     printf("\n Do you want to repeat? : ");
     scanf(" %c",&choice);

     }while(choice == 'y');

  getch();

}