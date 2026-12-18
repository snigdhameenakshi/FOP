#include<stdio.h>

int add(int,int);

int main()
{
	int a,b,c,d;
	a=1;
	b=2;
	c=3;
	d=add(a,b,c);
	printf("\n%d +%d +%d = %d ,a,b,c,d);
	return 0;
}

int add(int p, int q, int r)
{
	return p+q+r;
}
