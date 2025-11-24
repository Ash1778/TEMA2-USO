#include <stdlib.h>
#include <stdio.h>
#include <time.h>

int main()
{
	srand(time(NULL));
	int a = 1 + rand() % 6;
	int b = 1 + rand() % 6;

	if (a + b == 12) {
		printf("Dau cu zaru 6 6 ca mine nu se mai naste\n");
	} else if (a + b == 11) {
		printf("Dau cu zaru 6 5 n-am nevoie de servici\n");
	} else {
		printf("Ai dat cu zarul %d %d slabut\n", a, b);
	}

	return 0;
}
