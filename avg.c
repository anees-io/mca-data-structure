#include<stdio.h>
void main(){
        int i,s,sum,nums[30];
	double a;
        printf("Enter the size: ");
        scanf("%d",&s);
        printf("Enter the values : ");
        for(i=0;i<s;i++){
                scanf("%d",&nums[i]);
		sum+=nums[i];}
	a=(double)sum/s;
	printf("Average: %2lf",a);
}
