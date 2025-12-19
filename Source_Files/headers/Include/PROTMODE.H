/*-----------------------------------------------------------------------*
   СПМО БЦВМ-386	Операционная система

   Структуры данных защищённого режима
   Модуль СТР_Д,   	   	                         sysrmk.h

   (с)Авторы: Бареев Ф.Х.
   Дата создания: 1998г
*-----------------------------------------------------------------------*/
#ifndef __PROTMODE__
   #define __PROTMODE__
#include <windef.h>

#include <pshpack1.h>

/* Структура дескриптора сегмента */
typedef struct DESC
{
   WORD Limit; 	/* (15..0) разряды смещения последнего байта */
   WORD Base_l; /* (15..0) разряды базы */
   BYTE Base_m;	/* (23..16) разряды базы */
   BYTE Access;	/* Привилегии доступа и тип */
   BYTE Gran; 	/* Дробность и (19..16) разряды смещения последнего байта */
   BYTE Base_h;	/*  (31..24) разряды базы */
} DESC;

/* Константы поля Access */
#define D_Present 0x080		/* разрешение доступа */

#define D_PL0 0			/* уровни привелегий */
#define D_PL1 0x20
#define D_PL2 0x40
#define D_PL3 0x60

#define D_STACK_DOWN 0x16	/* сегмент стека растущего вниз */
#define D_STACK_UP   0x12  	/* сегмент стека растущего вверх */
#define D_CODE_R     0x1A	/* сегмент кода, читаемый */
#define D_CODE_RC    0x1E	/* сегмент кода, читаемый, согласованный */
#define D_CODE_E     0x18	/* сегмент кода только выполняемый */
#define D_DATA_RO    0x10 	/* сегмент данных только для чтения */
#define D_DATA_RW    0x12	/* сегмент данных для записи и чтения */

#define D_TSS	     0x09	/* сегмент TSS */
#define D_DT	     0x02	/* сегмент таблицы дескрипторов */

/* Константы поля Gran */
#define D_Gran 0x80	/* граница интерпретируется в единицах по 4 Кбайт */
#define D_B 0x40	/* начало стека 4Гб - 1, [ 64Кб - 1 ] */
#define D_32 0x40	/* разрядность адресов и операндов = 32 */
#define D_16 0x0	/* разрядность адресов и операндов = 16 */
#define D_AVL 0x10	/* признак ОС */

/* Типы сегментов */
#define SegDataRO	(D_Present + D_DATA_RO)
#define SegDataRW	(D_Present + D_DATA_RW)
#define SegCodeR	(D_Present + D_CODE_R)
#define SegCodeE	(D_Present + D_CODE_E)
#define SegCodeRC	(D_Present + D_CODE_RC)
#define SegStackUP	(D_Present + D_STACK_UP)
#define SegStackDown	(D_Present + D_STACK_Down)
#define SegTSS		(D_Present + D_TSS)
#define SegLDT		(D_Present + D_DT)

/* Вентиль вызова задачи, прерывания и ловушки -------------------------*/
typedef struct VENT
{
  WORD Offs_l; 	/* (15..0) разряды смещения начала процедуры обработки */
  WORD Select;	/* Селектор сегмента кода */
  BYTE Rsrv; 	/* Резерв */
  BYTE Accessv;	/* Привилегии доступа и тип */
  WORD Offs_h;	/* (31..16) разряды смещения начала процедуры обработки */
} VENT;

/* Константы поля Access */
#define V_CALL 0x0C	/* вентиль вызова (callf, jmpf) */
#define V_TASK 0x05 	/* вентиль задачи */
#define V_INT  0x0E	/* вентиль прерывания */
#define V_LOV  0x0F	/* вентиль ловушки */

/* Типы вентилей */
#define VentCall (D_Present + V_CALL)
#define VentTask (D_Present + V_TASK)
#define VentInt  (D_Present + V_INT)
#define VentLov  (D_Present + V_LOV)

/* Сегмент состояния задачи --------------------------------------------*/
typedef struct TSS_D
{
   WORD back, bach_;	/* Селектор сегмента TSS предыдущей задачи */
   DWORD esp0; 		/* ESP для уровня 0 */
   WORD ss0, ss0_; 	/* SS для уровня 0 */
   DWORD esp1;		/* ESP для уровня 1 */
   WORD ss1, ss1_;	/* SS для уровня 1 */
   DWORD esp2; 		/* ESP для уровня 2 */
   WORD ss2, ss2_; 	/* SS для уровня 2 */
   DWORD tcr3; 		/* Базовый адрес каталога страниц */
   DWORD teip;		/* Указатель команд */
   DWORD teflags; 	/* EFLAGS */
   DWORD teax; 		/* EAX */
   DWORD tecx; 		/* ECX */
   DWORD tedx; 		/* EDX */
   DWORD tebx; 		/* EBX */
   DWORD tesp; 		/* ESP */
   DWORD tebp; 		/* EBP */
   DWORD tesi; 		/* ESI */
   DWORD tedi; 		/* EDI */
   WORD tes, tes_;	/* Селектор сегмента расширения */
   WORD tcs, tcs_; 	/* Селектор программы */
   WORD tss, tss_;	/* Селектор стека */
   WORD tds, tds_;	/* Селектор данных */
   WORD tfs, tfs_; 	/* Селектор сегмента F */
   WORD tgs, tgs_;	/* Селектор сегмента G */
   WORD tldt, tldt_; 	/* Селектор LDT */
   WORD tstep; 		/* Признак пошагового переключения */
   WORD iomap; 		/* Смещение к базе карты ввода-вывода */
} TSS_D;

#include <poppack.h>

#endif /* __PROTMODE__ */