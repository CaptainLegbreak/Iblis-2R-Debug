// Source/D2Common/Cmd/CmdUtil.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cmath>
#include "bc/assert.h"
#include "D2Common/CmdPrivate.h"


struct Object_140AE7010;
struct Object_140AE7010_1;
struct Object_140AE71A0;
struct Object_140AE71A0_1;


struct Object_140AE7010
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_140AE7010_1
{
    void* _unk0x00[6];
};
struct Object_140AE71A0
{
    void* _unk0x00[5];
};
struct Object_140AE71A0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};






// 0x0000000140AE7010
unsigned short sub_0000000140AE7010(Object_140AE7010* direction, float fArg2, unsigned char nArg3)
{
#line 18 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp"
    BC_ASSERT(bcIsNormalized(direction));
    float fLocal1 = sub_00000001409F3520(atan2f(direction->f04, direction->f00));
    unsigned short nLocal2 = (unsigned short)(int)sub_00000001409F1D60(fLocal1, -3.1415927f, 3.1415927f, 0.0f, 1024.0f);
    float fLocal3 = 1.0f;
    float fLocal4 = 0.0f;
    unsigned short nLocal5 = (unsigned short)(int)(*(float*)sub_00000001404ED230((float*)(&fArg2), (float*)(&fLocal4), (float*)(&fLocal3)) * 31.0f);
    Object_140AE7010_1 tLocal6;
    unsigned short nLocal7;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(&tLocal6, &nLocal7, (void*)2);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal6, nLocal2, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 26);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal6, nLocal5, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 27);
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(&tLocal6, nArg3, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 28);
    return nLocal7;
}

// 0x0000000140AE71A0
void sub_0000000140AE71A0(short nArg1, long long* pArg2, float* pArg3, unsigned char* pArg4)
{
    Object_140AE71A0 tLocal1;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(&tLocal1, &nArg1, (void*)2);
    unsigned int nLocal2 = BITMANIP_Read(&tLocal1, (void*)10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 37);
    unsigned int nLocal3 = BITMANIP_Read(&tLocal1, (void*)5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 38);
    *pArg4 = BITMANIP_Read(&tLocal1, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Cmd\\CmdUtil.cpp", 39) ? true : false;
    float fLocal4 = (float)nLocal2 / 1024.0f * 6.2831855f - 3.1415927f;
    Object_140AE71A0_1 tLocal5;
    tLocal5.f00 = cosf(fLocal4);
    tLocal5.f04 = sinf(fLocal4);
    *pArg2 = *(long long*)&tLocal5;
    *pArg3 = (float)nLocal3 / 31.0f;
}

