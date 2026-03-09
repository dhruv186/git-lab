#include<stdio.h>
int main(){
	int a[] = new int[10];
	printf("Enter array elements:\n");
	for(int i = 1; i < 10; i++)
		scanf("%d", &a[i]);
}
