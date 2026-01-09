#include<stdio.h>
#include<stdlib.h>
int main(){
	/*
	int* intArray;
	int i,size = 10; 
	intArray = (int*)malloc(size * sizeof(int));
	if (intArray == NULL) {
    	exit(1);
	}
	intArray[0]=12;
	intArray[1]=1;
	intArray[2]=2;
	for(i = 0; i < size; i++) {
     	printf("%d ", intArray[i]);
	}
	free(intArray);
	*/
	
	int i,A[10];
	for(i=0;i<3;i++)
	{
		scanf(" %d",&A[i]);
	}
	for(i=0;i<10;i++)
	{
		printf(" %d",&A[i]);
	}
	return 0;
	
	
	
	
	
	
	
	
	
	
}
