#include<stdio.h>
int main()
{
	int a[20],i,n;
	printf("enter array size");
	scanf("%d",&n);
	printf("enter array values");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("\n display values");
	for(i=0;i<n;i++)
	{
		printf("\n%d %d %u",i,a[i],&a[i]);
	}
	return 0;
}
