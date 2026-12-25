// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

typedef void* (*Fn_143EB6C70)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_143EB6C70;
struct Object_143EB6C70_1;
struct Object_143EB6C70_2;
struct Object_143EB6C70_3;
struct Object_143EB6C70_3
{
    char _unk0x00[0x8];
    Fn_143EB6C70 p08;                       // 0x08
};
struct Object_143EB6C70_2
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
    char _unk0x60[0x18];
};
struct Object_143EB6C70_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x104];
    int n10C;                               // 0x10C
    Object_143EB6C70_2* p110;               // 0x110
    unsigned char n118;                     // 0x118
};
struct Object_143EB6C70
{
    char _unk0x00[0x10C];
    int n10C;                               // 0x10C
};
struct IAllocator_415AEB00
{
    Object_143EB6C70_3* pVtbl;              // 0x00
};

IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000143EB6C70
void sub_0000000143EB6C70(Object_143EB6C70* pArg1, Object_143EB6C70_1** pArg2, int* pArg3)
{
    Object_143EB6C70* ptProject = pArg1;
    Object_143EB6C70_1* ptNewProject = nullptr;
    Object_143EB6C70_2* pLocal1 = nullptr;
    Object_143EB6C70_2* pLocal2 = nullptr;
#line 986 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptProject);
    int nLocal3 = 280;
    nLocal3 += (long long)ptProject->n10C * 120;
    IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
    ptNewProject = (Object_143EB6C70_1*)pLocal4->pVtbl->p08(pLocal4, (void*)(long long)nLocal3, 16);
#line 994 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptNewProject);
    memset(ptNewProject, 0, nLocal3);
    memcpy(ptNewProject, (const void*)ptProject, nLocal3);
    pLocal1 = (Object_143EB6C70_2*)(&ptNewProject->n118);
    ptNewProject->p110 = pLocal1;
    for (int nLocal5 = 0; nLocal5 < ptNewProject->n10C; ++nLocal5)
    {
        pLocal2 = &pLocal1[nLocal5];
        pLocal2->p58 = nullptr;
        pLocal2->n50 = 0;
    }
    ptNewProject->n04 &= 4;
    *pArg2 = ptNewProject;
    *pArg3 = nLocal3;
}
