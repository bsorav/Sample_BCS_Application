#ifndef _CLS_H_
#define _CLS_H_

typedef union 
{
	unsigned int	ArincWord;	

	struct
	{
		unsigned	BIT_1_8_Label : 8;	//1-8
		unsigned	BIT_09_10_U_07 : 2;	//9-10
		unsigned	BIT_11_one : 1;		//11
		unsigned	BIT_12_Zero : 1;	//12
		unsigned	BIT_13_14_U_09 : 2;	//13-14
		unsigned	BIT_15_16_U_10 : 2;	//15-16
		unsigned	BIT_17_U_13 : 1;	//17
		unsigned	BIT_18_U_14 : 1;	//18
		unsigned	BIT_19_U_15 : 1;	//19 
		unsigned	BIT_20_U_16 : 1;	//20 
		unsigned	BIT_21_25_Res : 5;	//21-25
		unsigned	BIT_26_U_17 : 1;	//26
		unsigned	BIT_27_One : 1;		//27
		unsigned	BIT_28_Zero : 1;	//28
		unsigned	BIT_29_U_18 : 1;	//29
		unsigned	BIT_30_31_Sts : 2;	//30-31
		unsigned	BIT_32_Parity : 1;	//32
	}bits;
}Union_Arinc_Word;


class LruInterface
{
private:
	Union_Arinc_Word	LruToComp;
protected:

public:
	LruInterface();
	void setStatus(unsigned short status);
	
};

extern LruInterface LruInt1;

#endif