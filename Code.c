#include"stdio.h"
int main()
{
	int n,i,sum=0;
	scanf("%d",&n);
	char str[n];
	scanf("%s",str);	
	for(i=0;i<n;i++)
	{
		if( str[i] >= '0' && str[i] <= '9' ){
//Line below is used to convert the values from 
// character masked integers to integer values			
			int digit = str[i]-48; // 52-48 = 4
			sum += digit;
		}	
	}
	printf("\nSum value is : %d",sum);
}
