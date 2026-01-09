#include<stdio.h>
int main()
{
	char A[100];
	scanf("%s",A);
	int a=0;
	for(int i=0;A[i]!='\0';i++)
	{
		a<<=1;
		
		if(A[i]=='1') a+=1;
	}
	printf("%d\n",a);
	//printf("%d",a<<1);
	return 0;
}
