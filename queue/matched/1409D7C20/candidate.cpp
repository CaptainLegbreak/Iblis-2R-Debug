// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_1409D7C20;
struct UNIT;
struct Object_1409D7C20
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};

int sub_00000001409DFB20(void*, int);   // 0x00000001409DFB20
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409D7C20
int sub_00000001409D7C20(UNIT* pArg1, int nArg2)
{
    if (!sub_00000001409DFB20(pArg1, nArg2))
        return 0;
    int nLocal1 = ((short)UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"), 0xEDB));
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1409D7C20* pLocal3 = (Object_1409D7C20*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1));
    if (!pLocal3->n68)
        return 0;
    return 1;
}
