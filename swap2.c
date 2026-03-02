#include<stdio.h>
int main(){
	int a = 5, b = 62;
	a = a + b;
	b = a - b;
	a = a - b;
	printf("%d\n%d\n", a, b);
	
}
