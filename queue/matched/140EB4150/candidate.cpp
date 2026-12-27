// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140EB4150;
struct UNIT;
struct Object_140EB4150
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};

void sub_0000000140CC5110(void*, void*, void*);   // 0x0000000140CC5110
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CC5580(UNIT*, int, int);   // 0x0000000140CC5580
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void* AIBAAL_GetUberTarget(void*, void*, void*, void*, void*);   // 0x0000000140EB4F80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EB5410(UNIT*, void*);   // 0x0000000140EB5410
int sub_0000000140EB60D0(void*, void*, void*, void*, int, int, void*);   // 0x0000000140EB60D0
// iblis: differs the types here are placeholders, and the code is the same
void AIBAAL_MainSkillHandler(void*, void*, void*, void*, int, void*);   // 0x0000000140EB74B0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EB4150
void sub_0000000140EB4150(void* pArg1, UNIT* pArg2, void** pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = AIBAAL_GetUberTarget(pArg1, pArg2, &nLocal1, &nLocal2, (void*)sub_0000000140EB5410);
    void* pLocal4 = sub_0000000140CC5580(pArg2, 7, 0);
    if (!pLocal4)
    {
        Object_140EB4150 tLocal5;
        tLocal5.n10 = 7;
        tLocal5.n14 = UnitGetGameX(pArg2);
        tLocal5.n18 = UnitGetGameY(pArg2);
        sub_0000000140CC5110(pArg1, pArg2, &tLocal5);
        pLocal4 = sub_0000000140CC5580(pArg2, 7, 0);
    }
    void* pLocal6 = *pArg3;
    int nLocal7 = sub_0000000140EB60D0(pArg1, pArg2, pLocal6, pLocal3, nLocal1, nLocal2, pLocal4);
    AIBAAL_MainSkillHandler(pArg1, pArg2, pLocal6, pLocal3, nLocal7, pLocal4);
    sub_0000000140CC98F0(pArg1, pArg2, 25);
}
