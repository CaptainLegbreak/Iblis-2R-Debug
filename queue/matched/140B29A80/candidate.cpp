// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140B29A80;
struct Object_140B29A80_1;
struct Object_140B29A80_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140B29A80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_0000000140B206D0(void*, int, int);   // 0x0000000140B206D0
void* sub_0000000140B27860(void*, void*);   // 0x0000000140B27860
void* sub_0000000140B278A0(void*, void*, void*);   // 0x0000000140B278A0
void* sub_0000000140B2A2E0(void*);   // 0x0000000140B2A2E0
void* sub_0000000140B2A3D0(void*);   // 0x0000000140B2A3D0

// 0x0000000140B29A80
void* sub_0000000140B29A80(Object_140B29A80_1* pArg1, int nArg2, void* pArg3)
{
    Object_140B29A80 tLocal1;
    tLocal1.n00 = -1;
    tLocal1.n04 = sub_0000000140B206D0(pArg1->p18, 0, nArg2 - 1);
    void* pLocal2 = sub_0000000140B2A3D0(pArg3);
    void* pLocal3 = sub_0000000140B2A2E0(pArg3);
    void* pLocal4 = sub_0000000140B278A0(pLocal3, pLocal2, &tLocal1);
    if (pLocal4 == sub_0000000140B2A3D0(pArg3))
    {
#line 3819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\ItemMods.cpp"
        D2_ASSERT(false);
        pLocal4 = sub_0000000140B27860(sub_0000000140B2A3D0(pArg3), (void*)1);
    }
    return pLocal4;
}
