// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct MonsterData;
struct UNIT;
struct Object_140614200;
struct Object_140614200
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned short n30;                 // 0x30
    unsigned short n32;                 // 0x32
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    unsigned short n38;                 // 0x38
    char _unk0x3A[0x6];
    void* p40;                          // 0x40
};


// 0x0000000140614200
void sub_0000000140614200(void* pArg1, unsigned short nArg2)
{
    if (!pArg1)
    {
        return;
    }
    Object_140614200* pLocal1 = (Object_140614200*)((MonsterData*)UnitGetMonsterData((UNIT*)pArg1));
    if (!pLocal1)
    {
        return;
    }
    pLocal1->n32 = 0xFFFF;
    pLocal1->n34 = 0xFFFF;
    pLocal1->n36 = 0xFFFF;
    pLocal1->n38 = 0xFFFF;
    pLocal1->p40 = 0;
    pLocal1->n30 = nArg2;
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 103);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    pLocal1->p00 = ((void*)DATATBLS_GetMonStatsTxtRecord(nLocal3, nLocal2));
}
