#include<stdio.h>
#include<conio.h>
	   //menu-driven array analyzer//
	   //1.display array//
	   // 2.Find max & min//
	   // 3.Find sum & ave//
	   // 4.Count even & odd//
	   // 5.Sort array//
	   //6.Exit//
void main(){
  int opt;
  int arr[9] = {8,52,46,23,87,35,14,54,82};
  int i;
  int max=arr[0];
  int min=arr[0];
  int sum=0;
  float average;
  int even=0;
  int odd=0;
  int j;
  int temp=0;
  char choice;

  clrscr();

  do{
  printf("\n 1. Display an array");
  printf("\n 2. Find Maximum and Minimum Value");
  printf("\n 3. Find Sum and Average");
  printf("\n 4. Count Even and Odd Value");
  printf("\n 5. Sorting array");
  printf("\n 6. Exit \n");

  printf("\n Select here Your option : ");
  scanf("%d",&opt);

  switch(opt){
     case 1:

	 printf("\n");
	 printf("Array :");

	 for(i=0;i<9;i++){
	    printf("\t %d",arr[i]);
	 }

     break;

     case 2:

       printf("\n");
       for(i=0 ; i<9 ; i++){
	 if(max < arr[i]){
	   max = arr[i];
	 }
       }
       printf("\n Maximum value : %d", max);

       for(i=0 ; i<9 ; i++){
	  if(min > arr[i]){
	     min = arr[i];
	  }
       }
       printf("\n Minimum value : %d", min);

     break;

     case 3:

       printf("\n");
       for(i=0;i<9;i++){
	  sum = sum+arr[i];
       }
	  average = sum / 9.0;
       printf("\n Sum of the array : %d",sum);
       printf("\n Average of the array : %.1f",average);

     break;

     case 4:

       printf("\n");
       for(i=0 ; i<9 ; i++){
	  if(arr[i]%2 == 0){
	     even = even+1;
	  }else{
	     odd = odd+1;
	  }
       }
       printf("\n Count of even : %d",even);
       printf("\n Count of odd : %d",odd);

     break;

     case 5:

       printf("\n");
       for(i=0 ; i<9 ; i++){
	  for(j=i+1 ; j<9 ; j++){
	     if(arr[i] > arr[j]){
		temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	     }
	  }
       }

       for(i=0 ; i<9 ; i++){
	  printf("\t %d",arr[i]);
       }

     break;

     default:

	printf("\n You selected invalid option ");

     break;

  }

  printf("\n Do you want to repeat ? : ");
  scanf(" %c",&choice);

    }while(choice=='y');

  getch();

}