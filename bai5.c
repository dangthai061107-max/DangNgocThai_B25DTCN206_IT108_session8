#include<stdio.h> 

int main(){
	int arr[5]={1,2,3,4,5,} ;
	int i;
	int min = arr[0];
	int max = arr[0];
	
	for( i =0; i < 5; i++){
		if(arr[i]>max){
			max = arr[i];
	}if(arr[i]<min){
        min = arr[i]; 
	}
}
	printf("so nho nhat: %d\n", min); 
	printf("So lon nhat: %d\n", max) ;


	
	return 0; 
} 
