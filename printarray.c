#include<stdio.h>
void main(){
	int v[5];
	printf("Enter 5 values : ");
	for(int i=0;i<5;i++)
		scanf("%d",&v[i]);
	printf("Array.....\n");
	for(int i=0;i<5;i++)
		printf("%d  ",v[i]);
}
