#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include "13week5.h"

int main()
{
	int lotto[6] = { 0 };
	srand(time(NULL));
	lottoGame(lotto, 6);
	printArray(lotto, 6);
	return 0;
}