// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct D2CharStatsTxt;
struct Object_140BF7F70_1;
struct UNIT;
struct Object_140BF7F70_1
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
};
struct D2CharStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};


// 0x0000000140BF7F70
int sub_0000000140BF7F70(UNIT* pArg1)
{
    if (!UnitGetType(pArg1))
    {
        int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"), 0x1537);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        D2CharStatsTxt* pLocal3 = (D2CharStatsTxt*)((void*)sub_000000014038E4C0(nLocal2, nLocal1));
        if (pLocal3)
            return pLocal3->n3C << 8;
    }
    else if (UnitGetType(pArg1) == 1)
    {
        int nLocal4 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"), 0x153F);
        unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140BF7F70_1* pLocal6 = (Object_140BF7F70_1*)((void*)DATATBLS_GetMonStatsTxtRecord(nLocal5, nLocal4));
        if (pLocal6)
            return pLocal6->n68 << 8;
    }
    return 0x600;
}
