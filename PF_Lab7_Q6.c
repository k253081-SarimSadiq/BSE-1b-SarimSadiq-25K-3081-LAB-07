#include<stdio.h>

int main(){
  char word[100];
  int i,vowels=0,consonants=0;
  printf("Enter a word:\n");
  scanf("%s",word);
  for(i=0;word[i]!='\0';i++){
  	char ch=word[i];
  	if(ch=='a'||ch=='A'||ch=='e'||ch=='E'||ch=='I'||ch=='i'||ch=='O'||ch=='o'||ch=='U'||ch=='u'){
  		vowels++;
	  }
	  else{
	  	consonants++;
	  }
	  
  }
	
printf("Numbers of vowels: %d\n",vowels);
printf("Number of consonants: %d",consonants);

return 0;
}
