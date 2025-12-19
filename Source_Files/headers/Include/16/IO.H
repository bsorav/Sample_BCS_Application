/*------------------------------------------------------+
|	IO.H						|
|							|
|	Описание низкоуровневых структур для		|
|	ввода/вывода 					|
|							|
|      	C/C++ Run Time Library - Версия 2.0		|
|							|
|	(C) АО РПКБ, 1995-98                            |
|	Автор: Булко Владимир                           |
|							|
+------------------------------------------------------*/

#ifndef __IO_H__
#define __IO_H__

struct  ftime   {
    unsigned    ft_tsec  : 5;   /* Two second interval */
    unsigned    ft_min   : 6;   /* Minutes */
    unsigned    ft_hour  : 5;   /* Hours */
    unsigned    ft_day   : 5;   /* Days */
    unsigned    ft_month : 4;   /* Months */
    unsigned    ft_year  : 7;   /* Year */
};

#endif  /* __IO_H__ */

