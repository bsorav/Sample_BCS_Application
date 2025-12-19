#include <sample_class.h>

LruInterface LruInt1;


LruInterface::LruInterface()
{
	LruToComp.ArincWord = 0;
}

void LruInterface::setStatus(unsigned short status)
{
	LruToComp.bits.BIT_30_31_Sts = status;
}