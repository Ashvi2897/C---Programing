#include<stdio.h>
#include<conio.h>

    //seprate even and odd numbers of an array in to two new arrays.//
   //even=beki odd=aeki//
void main(){
  int arr[3][3] = {{76,51,84},{35,97,22},{68,43,19}};
  int i,j;
  int arr1[4];
  int arr2[5];
  clrscr();

  printf("\n");
  for(i=0;i<3;i++){
     for(j=0;j<3;j++){
	printf("\t %d",arr[i][j]);
     }
     printf("\n");
  }
  printf("\n");
  printf("Even Numbers : ");
  for(i=0;i<3;i++){
     for(j=0;j<3;j++){
	if(arr[i][j]%2==0){
	   arr1[4] = arr[i][j];
	   printf("\t %d",arr1[4]);
	}
     }
  }
  printf("\n");
  printf("Odd Numbers : ");
  for(i=0;i<3;i++){
     for(j=0;j<3;j++){
	if(arr[i][j]%2!=0){
	  arr2[5] = arr[i][j];
	  printf("\t %d",arr2[5]);
	}
     }
  }

  getch();
}