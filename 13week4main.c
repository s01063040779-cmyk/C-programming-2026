#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "13week4.h"

int main()
{
	int dice[6] = { 0 };
	int count = 6000;
	srand(time(NULL));
	diceTest(dice, count);
	printArray(dice, 6);

	return 0;
}