/*------------------------------------------------------+
|       WINDEF.H                                       	|
|                                                       |
|       Объявления основных типов для RelMK           	|
|                                                       |
|       (C) АО РПКБ, 1995-99                            |
|       Автор: Булко Владимир                           |
|                                                       |
+------------------------------------------------------*/

#ifndef __WINDEF_H_
#define __WINDEF_H_

#ifdef __cplusplus
extern "C" {
#endif

#ifndef WINVER
#define WINVER 0x0400
#endif

#ifndef BASETYPES
 #define BASETYPES
 typedef unsigned long ULONG;
 typedef ULONG *PULONG;
 typedef unsigned short USHORT;
 typedef USHORT *PUSHORT;
 typedef unsigned char UCHAR;
 typedef UCHAR *PUCHAR;
 typedef char *PSZ;
#endif  /* !BASETYPES */

#define MAX_PATH          13

#ifndef NULL
 #if defined(__cplusplus) || defined(_Windows)
 #define NULL    0
#else
 #define NULL    ((void *)0)
 #endif
#endif

#if ( !defined( __BORLANDC__ ) || ( __BORLANDC__ < 0x460 ) ) && \
    !defined( __bool__ )
  # define __bool__
  enum bool { false, true };
#endif

#ifndef FALSE
 #define FALSE 0
#endif

#ifndef TRUE
 #define TRUE 1
#endif

#define FAR                 far
#define NEAR                near
#ifndef CONST
 #define CONST               const
#endif

typedef unsigned long       DWORD;
typedef int                 BOOL;
typedef unsigned char       BYTE;
typedef unsigned short      WORD;
typedef float               FLOAT;
typedef FLOAT               *PFLOAT;
typedef BOOL near           *PBOOL;
typedef BOOL far            *LPBOOL;
typedef BYTE near           *PBYTE;
typedef BYTE far            *LPBYTE;
typedef int near            *PINT;
typedef int far             *LPINT;
typedef WORD near           *PWORD;
typedef WORD far            *LPWORD;
typedef long far            *LPLONG;
typedef DWORD near          *PDWORD;
typedef DWORD far           *LPDWORD;
typedef void far            *LPVOID;
typedef CONST void far      *LPCVOID;

typedef int                 INT;
typedef unsigned int        UINT;
typedef unsigned int        *PUINT;

#if !defined(NOMINMAX) && !defined(__cplusplus)

#ifndef max
#define max(a,b)            (((a) > (b)) ? (a) : (b))
#endif

#ifndef min
#define min(a,b)            (((a) < (b)) ? (a) : (b))
#endif

#endif  /* NOMINMAX && !__cplusplus */

#define MAKEWORD(a, b)      ((WORD)(((BYTE)(a)) | (((WORD)((BYTE)(b))) << 8)))
#define MAKELONG(a, b)      ((LONG)(((WORD)(a)) | (((DWORD)((WORD)(b))) << 16)))
#define LOWORD(l)           ((WORD)(l))
#define HIWORD(l)           ((WORD)(((DWORD)(l) >> 16) & 0xFFFF))
#define LOBYTE(w)           ((BYTE)(w))
#define HIBYTE(w)           ((BYTE)(((WORD)(w) >> 8) & 0xFF))

#ifdef __cplusplus
}
#endif


#endif 	/* __WINDEF_H_ */
