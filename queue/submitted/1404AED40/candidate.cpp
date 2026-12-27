// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;
struct Object_1404AED40;
struct Object_1404AED40
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001404AD6A0(UNIT*, void*, void*, void*(*)(void*,void*,void*,void*));   // 0x00000001404AD6A0
int sub_00000001404ADFA0(UNIT*, UNIT*, UNIT**, int*);   // 0x00000001404ADFA0
void sub_00000001404AE170(UNIT*, UNIT*, int, int);   // 0x00000001404AE170
int sub_00000001404AE240(UNIT*, UNIT*, unsigned char, int, int);   // 0x00000001404AE240
void sub_00000001404AE440(UNIT*, unsigned char, int, int);   // 0x00000001404AE440
void sub_00000001404AE680(UNIT*);   // 0x00000001404AE680
void sub_00000001404AE700(UNIT*);   // 0x00000001404AE700
void sub_00000001404AE780(void*, int);   // 0x00000001404AE780
int sub_00000001404AE7E0(UNIT*, UNIT*);   // 0x00000001404AE7E0
void* sub_00000001406141C0(void*);   // 0x00000001406141C0
// iblis: differs the caller takes 8 bytes
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x00000001404AED40
void sub_00000001404AED40(void* pArg1, void* pArg2, unsigned int nArg3)
{
    int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (nLocal1 == 12 || !nLocal1)
    {
        return;
    }
    if (nArg3 < 2 && sub_00000001404AE7E0((UNIT*)pArg1, (UNIT*)pArg2))
    {
        sub_00000001404AE680((UNIT*)pArg1);
        return;
    }
    if (nLocal1 != 1)
    {
        return;
    }
    if (nArg3 < 4)
    {
        sub_00000001404AE240((UNIT*)pArg1, (UNIT*)pArg2, 6, 1, 0);
        return;
    }
    void* pLocal2 = 0;
    int nLocal3 = 0;
    if (nArg3 > 7)
    {
        sub_00000001404AD6A0((UNIT*)pArg1, &pLocal2, &nLocal3, (void*(*)(void*,void*,void*,void*))sub_00000001404ADFA0);
    }
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg1);
    Object_1404AED40* pLocal5 = (Object_1404AED40*)sub_00000001406141C0(pArg1);
    if (!pLocal5)
    {
        sub_00000001404AE780(pArg1, 32);
        sub_00000001404AE700((UNIT*)pArg1);
        return;
    }
    if ((pLocal2 && nArg3 > 7) || pLocal5->n00)
    {
        if (!pLocal5->n00)
        {
            sub_00000001404AE170((UNIT*)pArg1, (UNIT*)pLocal2, 0, 6);
            pLocal5->n00 = 1;
            return;
        }
        if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 20)
        {
            pLocal5->n00 = 0;
        }
        sub_00000001404AE780(pArg1, 32);
        sub_00000001404AE700((UNIT*)pArg1);
        return;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal4, 100) < 75)
    {
        sub_00000001404AE780(pArg1, 30);
        sub_00000001404AE700((UNIT*)pArg1);
        return;
    }
    sub_00000001404AE440((UNIT*)pArg1, 5, 1, 0);
}
