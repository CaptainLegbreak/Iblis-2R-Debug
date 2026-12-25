// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    AIFIND_NONE = 0,
    NUM_AIFIND = 11,
    AIFIND_SPECIAL = 1,
    AIFIND_SPECIAL_CONTROL = 2,
};
struct Object_140E8E9D0;
struct Object_140E8E9D0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

extern Object_140E8E9D0 g_0000000145D739D0[];   // 0x0000000145D739D0
void* sub_0000000140E91870(void*, void*, void*, void*);   // 0x0000000140E91870
void* sub_0000000140E91990(void*, void*, void*, void*);   // 0x0000000140E91990
void* sub_0000000140E91AF0(void*, void*, void*, void*);   // 0x0000000140E91AF0
void* sub_0000000140E91D10(void*, void*, void*, void*);   // 0x0000000140E91D10

// 0x0000000140E8E9D0
void* sub_0000000140E8E9D0(void* pArg1, void* hUnit, void* pArg3, void* pfnFind, int eFindType)
{
#line 1214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(hUnit);
#line 1215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(eFindType > AIFIND_NONE && eFindType < NUM_AIFIND);
#line 1216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(eFindType != AIFIND_SPECIAL || pfnFind);
#line 1217 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(eFindType != AIFIND_SPECIAL_CONTROL || pfnFind);
    Object_140E8E9D0* pLocal1 = &g_0000000145D739D0[eFindType];
    int nLocal2 = pLocal1->n00;
    if (pLocal1->p08)
        pfnFind = pLocal1->p08;
#line 1255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiUtil.cpp"
    D2_ASSERT(pfnFind);
    if (!pfnFind)
        return nullptr;
    switch (nLocal2)
    {
    case 1:
        return sub_0000000140E91990(pArg1, hUnit, pArg3, pfnFind);
    case 2:
        return sub_0000000140E91AF0(pArg1, hUnit, pArg3, pfnFind);
    case 3:
        return sub_0000000140E91D10(pArg1, hUnit, pArg3, pfnFind);
    }
    return sub_0000000140E91870(pArg1, hUnit, pArg3, pfnFind);
}
