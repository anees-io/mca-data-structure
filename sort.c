
#include<stdio.h>
void main(){
	int i,j,t,s,nums[30];
	printf("Enter the size: ");
	scanf("%d",&s);
	printf("Enter the values : ");
	for(i=0;i<s;i++)
		scanf("%d",&nums[i]);
	for(i=0;i<s;i++)
		for(j=i+1;j<s;j++)
			if(nums[i]>nums[j]){
				t=nums[i];
				nums[i]=nums[j];
				nums[j]=t;}
	printf("After sorting...\n");
	for(i=0;i<s;i++)
		printf("%d\n",nums[i]);
}
