// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14156B730;
struct Object_14156B730
{
    char _unk0x00[0x10];
};

extern char g_000000014AADFC88[];   // 0x000000014AADFC88
bool sub_00000001406D09F0(void*, void*);   // 0x00000001406D09F0
void* sub_0000000141576BA0(void*);   // 0x0000000141576BA0
void* sub_000000014157CAD0(void*);   // 0x000000014157CAD0
void* sub_000000014157D850(void*);   // 0x000000014157D850

// 0x000000014156B730
void* sub_000000014156B730(void* pArg1)
{
    unsigned char sampleFound = 0;
    void* pLocal1 = g_000000014AADFC88;
    Object_14156B730* pLocal2 = (Object_14156B730*)sub_000000014157CAD0(pLocal1);
    for (Object_14156B730* pLocal3 = (Object_14156B730*)sub_000000014157D850(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14156B730* pLocal4;
        if ((pLocal4 = pLocal2, sub_00000001406D09F0(pLocal4, pArg1)))
        {
            sampleFound = 1;
            break;
        }
    }
#line 134 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Sound\\src\\D2SoundSmp.cpp"
    D2_ASSERT(sampleFound);
    return sub_0000000141576BA0(pArg1);
}
