#include <stdio.h>

int main() {
	int array[10],i,count[10],temp;
	for (i=0;i<10;i++){
		printf("Enter a number to be added in the array (0-9): ");
		scanf("%d",&array[i]);
		count[i]=0;
		}
	for (i=0;i<10;i++){
		temp=array[i];
		count[temp]=count[temp]+1;
	}
	for (i=0;i<10;i++){
		printf("count of %d: %d\n",i,count[i]);
	}
	return 0;
}
