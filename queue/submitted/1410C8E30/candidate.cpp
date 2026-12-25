// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>


typedef struct D2Record141374A40Strc D2Record141374A40Strc;
typedef struct Object_141123AD0 Object_141123AD0;
typedef struct Object_141123AD0_1 Object_141123AD0_1;
typedef struct Object_14379B630_2 Object_14379B630_2;
typedef struct Object_14402E1E0 Object_14402E1E0;
typedef struct Object_14402E1E0_1 Object_14402E1E0_1;
typedef struct Object_1410C8E30 Object_1410C8E30;
typedef struct Object_1410C8E30_1 Object_1410C8E30_1;
typedef struct Object_1410C8E30_2 Object_1410C8E30_2;
typedef struct Object_1410C8E30_3 Object_1410C8E30_3;
typedef struct Object_1410C8E30_2 Object_1410C8E30_2;
typedef struct Object_1410C8E30_5 Object_1410C8E30_5;
typedef struct Object_1410C8E30_6 Object_1410C8E30_6;
struct Object_1410C8E30
{
    unsigned char n00;                  // 0x00
};
struct Object_1410C8E30_1
{
    Object_1410C8E30* p00;              // 0x00
    void* p08;                          // 0x08
    __m128 n10;                         // 0x10
};
struct Object_1410C8E30_2
{
    long long _unk0x00[8];
};
struct Object_1410C8E30_3
{
    void* _unk0x00[8];
};
struct Object_1410C8E30_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1410C8E30_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                  // 0x48
    char _unk0x49[0xB];
    unsigned char n54;                  // 0x54
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_000000014110C240(void*, void*);   // 0x000000014110C240
__m128 sub_0000000141123AD0(Object_141123AD0_1*, Object_141123AD0*);   // 0x0000000141123AD0
void* bcInverse44(Object_14379B630_2*, void*);   // 0x000000014379B630
unsigned char sub_000000014402E1E0(Object_14402E1E0*, Object_14402E1E0_1*);   // 0x000000014402E1E0

// 0x00000001410C8E30
void sub_00000001410C8E30(Object_1410C8E30_1* pArg1, int nArg2, void* pArg3, Object_1410C8E30_6* pArg4)
{
    if (pArg1->p00->n00)
    {
        return;
    }
    Object_1410C8E30_3 tLocal1;
    Object_1410C8E30_2 tLocal2;
    tLocal2 = *(Object_1410C8E30_2*)bcInverse44((Object_14379B630_2*)(&tLocal1), sub_00000001406E8540((D2Record141374A40Strc*)pArg3));
    __m128 nLocal3 = pArg1->n10;
    __m128 nLocal4 = sub_0000000141123AD0((Object_141123AD0_1*)(&tLocal2), (Object_141123AD0*)(&nLocal3));
    Object_1410C8E30_5 tLocal5;
    tLocal5.n00 = sub_000000014046D2F0(&pArg4->n48);
    tLocal5.n10 = sub_000000014046D2F0(&pArg4->n54);
    __m128 nLocal6 = nLocal4;
    if (sub_000000014402E1E0((Object_14402E1E0*)(&tLocal5), (Object_14402E1E0_1*)(&nLocal6)))
    {
        sub_000000014110C240(pArg1->p08, &pArg4->n00);
        pArg1->p00->n00 = 1;
    }
}
