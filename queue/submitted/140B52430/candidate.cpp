// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

typedef void* (*Fn_140B52430)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_140B52430;
struct Object_140B52430_1;
struct Object_140B52430_2;
struct Object_140B52430_3;
struct Object_1419A8F70_1;
struct sub_00000001419A91C0_Object;
struct Object_140B52430_3
{
    char _unk0x00[0x8];
    Fn_140B52430 p08;                       // 0x08
};
struct Object_140B52430_2
{
    char _unk0x00[0x10];
};
struct Object_140B52430_1
{
    char _unk0x00[0x110];
};
#pragma pack(push, 1)
struct Object_140B52430
{
    char _unk0x00[0x2];
    int n02;                                // 0x02
    int n06;                                // 0x06
    unsigned char n0A;                      // 0x0A
};
#pragma pack(pop)
struct IAllocator_415AEB00
{
    Object_140B52430_3* pVtbl;              // 0x00
};

extern int g_00000001499BAC00[];   // 0x00000001499BAC00
extern int g_00000001499BAC28[];   // 0x00000001499BAC28
extern Object_140B52430* g_0000000149E92D80;   // 0x0000000149E92D80
extern void* g_0000000149E92D88;   // 0x0000000149E92D88
extern int g_0000000149E92D90;   // 0x0000000149E92D90
extern int g_0000000149E92D94;   // 0x0000000149E92D94
extern int g_0000000149E92D98;   // 0x0000000149E92D98
extern int g_0000000149E92D9C;   // 0x0000000149E92D9C
extern int g_0000000149E92DA0;   // 0x0000000149E92DA0
extern int g_0000000149E92DA8[];   // 0x0000000149E92DA8
int sub_0000000140488590(void*, void*, ...);   // 0x0000000140488590
int sub_0000000140B52610(unsigned char);   // 0x0000000140B52610
void* sub_0000000140B52CF0(void*, void*);   // 0x0000000140B52CF0
void* sub_0000000140B52D40(void*, void*);   // 0x0000000140B52D40
void sub_0000000140B52DC0(void*);   // 0x0000000140B52DC0
void* FOpenFile(void*, unsigned char);   // 0x00000001419A8DC0
bool FReadFile(Object_1419A8F70_1*, void*, void*, void**);   // 0x00000001419A8F70
void* sub_00000001419A91C0(sub_00000001419A91C0_Object*);   // 0x00000001419A91C0
// iblis: differs the result is used here
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000140B52430
void sub_0000000140B52430(unsigned char nArg1)
{
    if (g_0000000149E92D80)
        sub_0000000140B52610(nArg1);
    Object_140B52430_1 tLocal1;
    sub_0000000140488590(&tLocal1, (void*)"%s\\ExpField.D2", "data\\global");
    sub_00000001419A91C0_Object* file = (sub_00000001419A91C0_Object*)FOpenFile(&tLocal1, 1);
#line 57 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\FieldTbls.cpp"
    D2_ASSERT(file);
    Object_140B52430_2 tLocal2;
    void* pLocal3;
    sub_0000000140B52CF0(&tLocal2, sub_0000000140B52D40(&pLocal3, &file));
    void* pLocal4 = sub_00000001419A91C0(file);
    IAllocator_415AEB00* pLocal5 = FOG_GetAllocator();
    g_0000000149E92D80 = (Object_140B52430*)pLocal5->pVtbl->p08(pLocal5, pLocal4, 16);
    FReadFile((Object_1419A8F70_1*)file, g_0000000149E92D80, pLocal4, nullptr);
    g_0000000149E92D88 = &g_0000000149E92D80->n0A;
    g_0000000149E92D90 = g_0000000149E92D80->n02;
    g_0000000149E92D94 = g_0000000149E92D80->n06;
    g_0000000149E92D98 = g_0000000149E92D90 * g_0000000149E92D94;
    g_0000000149E92D9C = g_0000000149E92D90 >> 1;
    g_0000000149E92DA0 = g_0000000149E92D94 >> 1;
    for (int nLocal6 = 0; nLocal6 < 9; ++nLocal6)
    {
        g_0000000149E92DA8[nLocal6] = g_00000001499BAC28[nLocal6] * g_0000000149E92D90 + g_00000001499BAC00[nLocal6];
    }
    sub_0000000140B52DC0(&tLocal2);
}
