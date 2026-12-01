#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "13week6.h"

int main(void)
{
	int a[10] = { 0 };
	int max;

	srand(time(NULL));
	inputArray(a, 10);
	max = maxFind(a, 10);

	printArray(a, 10);
	printf("Max[%d] = %d\n", max, a[max]);


}