// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef int (*Fn_144B0C540)(void*);
struct Object_144B0C540;
struct Object_144B0C540_1;
struct Object_144B0C540_1
{
    char _unk0x00[0x40];
    Fn_144B0C540 p40;                       // 0x40
};
struct Object_144B0C540
{
    Object_144B0C540_1* p00;                // 0x00
};

// 0x0000000144B0C540
void* sub_0000000144B0C540(Object_144B0C540* pArg1)
{
    int byteSize = pArg1->p00->p40(&pArg1->p00);
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_header.cpp"
    D2_ASSERT(byteSize <= 0xffff);
    return (void*)((unsigned long long)(unsigned int)(unsigned short)byteSize + 2);
}
