// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

typedef void* (*Fn_141963120)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_141963120;
struct Object_141963120_1;
struct sub_000000014033A950_Object;
struct Object_141963120_1
{
    char _unk0x00[0x28];
};
struct Object_141963120
{
    char _unk0x00[0x8];
    Fn_141963120 p08;                       // 0x08
};
struct sub_000000014033A950_Object
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct IAllocator_415AEB00
{
    Object_141963120* pVtbl;                // 0x00
};

extern char g_000000014ADD9B90[];   // 0x000000014ADD9B90
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001408EC2C0(void*, void*);   // 0x00000001408EC2C0
void sub_0000000141963790(void*);   // 0x0000000141963790
void* sub_00000001419644B0(void*, void*, void*, void*, void*, int);   // 0x00000001419644B0
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960
void* sub_0000000143AE8760(void*, void*, void*, void*);   // 0x0000000143AE8760
int sub_0000000143AE93C0(void*, int, int);   // 0x0000000143AE93C0

// 0x0000000141963120
void* sub_0000000141963120(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = nArg3 - nArg2;
    IAllocator_415AEB00* pLocal2 = FOG_GetAllocator();
    void* pLocal3 = pLocal2->pVtbl->p08(pLocal2, (void*)(long long)(nLocal1 + 1), 16);
    sub_00000001408EC2C0(pLocal3, (void*)(long long)(nLocal1 + 1));
    sub_000000014033A950_Object tLocal4;
    sub_0000000140339D20(&tLocal4, g_000000014ADD9B90);
    sub_0000000141963790(pArg1);
    Object_141963120_1 tLocal5;
    FILE* pLocal6 = (FILE*)sub_00000001419644B0(pArg1, &tLocal5, (void*)"r", nullptr, nullptr, 0);
    if (pLocal6)
    {
        if (!sub_0000000143AE93C0(pLocal6, nArg2, 0))
            tLocal4.p10 = sub_0000000143AE8760(pLocal3, (void*)1, (void*)(long long)nLocal1, pLocal6);
        fclose(pLocal6);
    }
    tLocal4.p08 = pLocal3;
    sub_000000014033A950(&tLocal4);
    return tLocal4.p08;
}
