#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
	    for (int i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("so chan: %d\n", arr[i]+3) ;
        } else {            
		printf("so le: %d\n", arr[i]+2) ;
        }
    }
    printf("\n");	 
    return 0;
}
