#include<stdio.h>
#include<conio.h>
void main(){

 //Find the sum of all positive numbers and count of negative numbers in 2D array.//

  int arr[2][4] = {{43,24,78,52},{81,31,66,94}};
  int i,j;
  int sum=0;
  int count=0;
  clrscr();

  printf("\n");
  for(i=0;i<2;i++){
     for(j=0;j<4;j++){
	printf("\t %d",arr[i][j]);
     }
     printf("\n");
  }

  for(i=0;i<2;i++){
     for(j=0;j<4;j++){
	if(arr[i][j]%2==0){
	  sum=sum+arr[i][j];
	}
	else{
	  count=count+1;
	}
     }
  }
  printf("\n Sum of all positive numbers : %d",sum);
  printf("\n Count of all negative numbers : %d",count);

  getch();

}