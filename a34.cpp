#include<stdio.h>
int main()
{
	int i,n,m;
	printf("enter the terms");
	scanf("%d",&n);
     int	a[n];
	for(i=0;i<n;i++)
	{
		printf("enter the value");
		scanf("%d",&a[i]);
	}
	 m=a[0];
	for(i=0;i<n;i++)
	
	{
		if(m>a[i])
		m=a[i];
	}
	
	printf("%d",m);
	return 0;
}
