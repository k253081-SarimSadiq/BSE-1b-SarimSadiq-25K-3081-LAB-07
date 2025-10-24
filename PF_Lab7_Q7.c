#include <stdio.h>

int main() {
    int arr[10], i;
    int seen[100000]={0}; 

    for (i = 0; i < 10; i++) {
	    printf("Enter an ID(0-100000): ");
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < 10; i++) {
        if (seen[arr[i]] == 0) {
            seen[arr[i]] = 1;  
        } else {
            arr[i] = -1;       
        }
    }

    printf("Updated array:\n");
    for (i = 0; i < 10; i++) {
        printf("%d |", arr[i]);
    }

    return 0;
}
