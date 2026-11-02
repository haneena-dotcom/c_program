#include<stdio.h>
#include<stdlib.h>
#define MAX 100
int parent[MAX];
void makeset(int n)
{
	for(int i=0;i<n;i++)
	{
		parent[i]=-1;
	}
}
int find(int i)
{
	int root=i;
	while(parent[root]>=0)
	{
		root=parent[root];
	}
	return root;
}
void unionsets(int i,int j)
{
	int rootI=find(i);
	int rootJ=find(i);
	if (rootI!=rootJ)
	{
		parent[rootJ]=rootI;
		printf("union completed:%d joined under %d\n",j,i);
	}else{
		printf("elements %d and %d are already in the same set (Root:%d)\n",i,j,rootI);
	}
}
void display(int n)
{
	printf("\nelement:");
	for(int i=0;i<n;i++)printf("%3d",i);
	printf("\nparent:");
	for(int i=0;i<n;i++)printf("%3d",parent[i]);
	printf("\n\n");
}
int main()
{
	int n=7;
	makeset(n);
	printf("initial disjoint sets:\n");
	display(n);
	unionsets(0,1);
	unionsets(2,3);
        unionsets(1,3);
        unionsets(4,5);
	printf("after union operations:\n");
	display(n);
	printf("rapresentative of element 3 is:%d\n",find(3));
	printf("rapresentative of element 5 is:%d\n",find(5));
	return 0;
}






