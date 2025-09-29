#include <stdio.h>
#include <string.h>

int add(int a, int b) {
	return a + b;
}

int main() {
	char* name = "World";
	printf("Hello, %s!\n", name);
	
	int c = add(20, 10);
	printf("Sum: 10 + 20 = %d", c)
	return 0;
}