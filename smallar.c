#include<stdio.h>
void main(){
        int i,n,a[30],l,s;
        printf("Enter the size: ");
        scanf("%d",&n);
        printf("Enter the values : ");
        for(i=0;i<n;i++)
                scanf("%d",&a[i]);
	l=s=a[0];
	for(i=0;i<n;i++){
		if(a[i]>l)
			l=a[i];
		if(a[i]<s)
			s=a[i];}
	printf("Smallest...: %d\nLargest....:%d\n",s,l); }
