#include<stdio.h>
#include<conio.h>

      // Find the maximum,minimum element in each row using 2D araay.//

void main(){

  int arr[2][3] = {{58,65,74},{88,12,45}};
  int i,j;
  int max;
  int min;
  clrscr();

  printf("\n");

  for(i=0;i<2;i++){
     for(j=0;j<3;j++){
	printf("\t %d",arr[i][j]);
     }
     printf("\n");
  }

  for(i=0;i<2;i++){
     for(j=0;j<3;j++){
	if(max<arr[i][j]){
	  max=arr[i][j];
	}
     }
     printf("\n Maximum Value of row : %d",max);
  }
  printf("\n");

  for(i=0;i<2;i++){
     for(j=0;j<3;j++){
	if(min>arr[i][j]){
	  min=arr[i][j];
	}
     }
     printf("\n Minimum Value of row : %d",min);
  }

  getch();

}
