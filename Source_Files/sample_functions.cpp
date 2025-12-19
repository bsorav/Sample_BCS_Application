#include <sample_functions.h>

int sample_conditions()
{
	int retVal = 0;

	if (condValue > 6)
	{
		retVal = 1;
	}

	switch (codeValue)
	{
	case CODE0:
		retVal += 0;
		break;

	case CODE1:
		retVal += 1;
		break;

	case CODE2:
		retVal += 1;
		break;

	case CODE3:
		retVal += 1;
		break;

	case CODE4:
		retVal += 1;
		break;

	default:
		retVal += 1;
		break;
	}

	return retVal;
}

int sample_loops(short loopCount)
{
	int retVal = 0;

	for (short i = 0; i < loopCount; i++)
	{
		loopArray[i] = i;
	}

	short i = 0;
	do
	{
		loopArray[i] += i;
	} while (i < loopCount);

	return retVal;
}