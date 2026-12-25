// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef bool (*Fn_140EE2FB0)(void*, void*, void*, void*);
struct D2SeedStrc;
struct Object_140EE2FB0;
struct Object_140EE2FB0_1;
struct Object_140EE2FB0_2;
struct UNIT;
struct Object_140EE2FB0_2
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_140EE2FB0_1
{
    int nNodes;                             // 0x00
    char _unk0x04[0x4];
    Object_140EE2FB0_2* p08;                // 0x08
};
struct Object_140EE2FB0
{
    char _unk0x00[0x78];
    Object_140EE2FB0_1* p78;                // 0x78
};

extern Fn_140EE2FB0 g_00000001499E8F18[];   // 0x00000001499E8F18
int sub_0000000140491090(void*, int);   // 0x0000000140491090
int sub_0000000140491100(void*, int);   // 0x0000000140491100
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140EE2FB0
bool sub_0000000140EE2FB0(void* pArg1, UNIT* pArg2, Object_140EE2FB0** pArg3)
{
    bool bLocal1 = false;
    Object_140EE2FB0* pLocal2 = *pArg3;
    Object_140EE2FB0_1* ptPresetPath = pLocal2->p78;
    if (ptPresetPath && sub_0000000140491090(UNITS_GetSeed(pArg2), 100) < 66)
    {
#line 4906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp"
        D2_ASSERT(ptPresetPath->nNodes);
        if (ptPresetPath->nNodes == 0)
            return bLocal1;
        int nLocal3 = ptPresetPath->nNodes;
        D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
        int nLocal5 = sub_0000000140491100(pLocal4, nLocal3);
        Object_140EE2FB0_2* pLocal6 = &ptPresetPath->p08[nLocal5];
        if (pLocal6->n00 < 0 || pLocal6->n00 >= 7)
            return bLocal1;
        if (g_00000001499E8F18[pLocal6->n00])
            bLocal1 = g_00000001499E8F18[pLocal6->n00](pArg1, pArg2, pArg3, pLocal6);
    }
    return bLocal1;
}
