// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct D2DataTablesStrc;
struct Object_140AE9D10;
struct Object_140AEC530;
struct UNIT;
struct Object_140AE7410_1;
struct D2DataTablesStrc
{
    char _unk0x00[0x188];
    unsigned char n188;                 // 0x188
};
struct Object_140AE7410_1
{
    void* _unk0x00[12];
};

void* size(void*);   // 0x000000014039A0F0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140AE9960(unsigned char, void*, int, void*, void*);   // 0x0000000140AE9960
int sub_0000000140AE9D10(unsigned char, int, Object_140AE9D10*);   // 0x0000000140AE9D10
void* sub_0000000140AEC530(Object_140AEC530*, void*, void*, int, int);   // 0x0000000140AEC530
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030

// 0x0000000140AE7410
int sub_0000000140AE7410(unsigned char nArg1, void* pArg2, void* pArg3, unsigned int nArg4, int nArg5, int nArg6)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg4 >= size(&pLocal1->n188))
    {
        return 0;
    }
    if (pArg2)
    {
        if (UnitGetType((UNIT*)pArg2) != 3)
        {
            return 0;
        }
        if (nArg5 <= -1)
        {
            nArg5 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\SharedBBE.cpp", 925);
        }
        if (nArg6 < 0)
        {
            nArg6 = sub_0000000140AF0030((UNIT*)pArg2);
        }
    }
    Object_140AE7410_1 tLocal2;
    sub_0000000140AEC530((Object_140AEC530*)(&tLocal2), pArg2, pArg3, nArg5, nArg6);
    int nLocal3 = sub_0000000140382210((unsigned long long)((char*)size(&pLocal1->n188) - (unsigned long long)nArg4));
    void* pLocal4 = &pLocal1->n188;
    void* pLocal5 = sub_0000000140AEC9F0(pLocal4, (void*)(unsigned long long)nArg4);
    return sub_0000000140AE9960(nArg1, pLocal5, nLocal3, (void*)sub_0000000140AE9D10, &tLocal2);
}
