#include<stdio.h>
int main()
{
	int i,n,j;
	printf("enter the terms");
	scanf("%d",&n);
     int	a[n];
	for(i<0;i<n;i++)
	{
		printf("enter the value");
		scanf("%d",&a[i]);
	}
	int m=a[0];
	for(i<0;i<n;i++)
	{
		if(m<a[i])
		m=a[i];
	}
	
	printf("%d",a[m]);
	return 0;
}
