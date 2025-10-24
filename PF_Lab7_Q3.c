#include<stdio.h>

int main(){
  int marks[10],pass[10],fail[10],i,sump=0,sumf=0,sum=0,passcount=0,failcount=0;
  float avg,avgp,avgf;
    for(i=0;i<10;i++){
    	marks[i]=-1;
		pass[i]=-1;
		fail[i]=-1;
    }
  for(i=0;i<10;i++){
  	printf("Enter the marks of Student %d: ",i+1);
  	scanf("%d",&marks[i]);
  	sum=sum+marks[i];
  	
  	if(marks[i]==-1)
  		break;
  	
  	else if(marks[i]>=0 && marks[i]<=5)
  	{
  		fail[i]=marks[i];
  		failcount++;
  		sumf+=fail[i];
	}
  	else if(marks[i]>=6 && marks[i]<=10)
  	{
  		pass[i]=marks[i];
  		passcount++;
  		sump+=pass[i];
    }
  }
  
  printf("\nMarks entered: ");
  
  for(i=0;i<10;i++){
  	if (marks[i]!=-1)
	  	printf("%d  ",marks[i]);
  }
  printf("\nPassed:");
  
  for(i=0;i<10;i++){
  	if (pass[i]!=-1)
  		printf("%d ",pass[i]);
  }
  printf("\nFailed: ");
  
  for(i=0;i<10;i++){
  	if (fail[i]!=-1)
  		printf("%d  ",fail[i]);
  }
	avgp=(float)sump/passcount;
	avgf=(float)sumf/failcount;
	avg=(float)sum/10;
	printf("\nAverage: %.2f",avg);
	printf("\nPass average: %.2f",avgp);
	printf("\nFail Average: %.2f",avgf);
	    	
	return 0;
}
