#include <stdio.h>

int main() {
	int array[5],temp,i;
	for (i=0;i<5;i++){
		printf ("Enter a value to be enter a value to be entered in array: ");
		scanf("%d", &array[i]);
	}
	temp=array[4];
	for (i=4;i>0;i--){
		array[i]=array[i-1];
	}
	array[0]=temp;
	printf("Output:");
	for (i=0;i<5;i++){
	printf(" %d", array[i]);
}
	return 0;
}
