#ifndef _FUNC_H_
#define _FUNC_H_

float condValue;

enum CODES
{
	CODE0,
	CODE1,
	CODE2,
	CODE3,
	CODE4
};

CODES codeValue;

short loopArray[20];

int sample_conditions();
int sample_loops(short loopCount);

#endif