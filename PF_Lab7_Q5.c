#include<stdio.h>

int main(){
	int arr[10],i,max=-9999999,min=9999999;
	for(i=0;i<10;i++){
		printf("Enter number %d: ",i+1);
		scanf("%d",&arr[i]);	
	}
	for(i=0;i<10;i++){
		if(arr[i]>max){
			max=arr[i];
		}
		if(arr[i]<min){
			min=arr[i];
		}
	}
	printf("max: %d\n",max);
	printf("min: %d\n",min);
	printf("Difference: %d",max-min);
	
	
	
	
	
	
	return 0;
}
