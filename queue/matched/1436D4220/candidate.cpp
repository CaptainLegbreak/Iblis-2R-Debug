// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef int (*Fn_1436D4220)(void*, void*);
typedef void (*Fn_1436D4220_1)(void*);
typedef void* (*Fn_1436D4220_2)(void*);
typedef int (*Fn_1436D4220_3)(int, void*, int, int, void*, void*, void*, void*, void*);
typedef int (*Fn_1436D4220_4)(void*, int, void*, int, int, int, void*, int, void*, void*, void*, void*);
typedef void (*Fn_1436D4220_5)(void*, void*);
struct Object_143694BA0;
struct Object_1436D4220;
struct Object_1436D4220_1;
struct Object_1436D4220_10;
struct Object_1436D4220_2;
struct Object_1436D4220_3;
struct Object_1436D4220_4;
struct Object_1436D4220_5;
struct Object_1436D4220_6;
struct Object_1436D4220_7;
struct Object_1436D4220_8;
struct Object_1436D4220_9;
struct sub_140B31CA0_Funcs;
struct Object_1436D4220_10
{
    char _unk0x00[0x100];
};
struct Object_1436D4220_9
{
    char _unk0x00[0x10];
};
struct Object_1436D4220_8
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Object_1436D4220_7
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_1436D4220_8* p08;                // 0x08
};
struct Object_1436D4220_6
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Object_1436D4220_5
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_1436D4220_6* p08;                // 0x08
};
struct Object_1436D4220_4
{
    void* _unk0x00[1];
};
struct Object_1436D4220_3
{
    char _unk0x00[0x10];
};
struct Object_1436D4220_2
{
    void* _unk0x00[6];
};
struct Object_1436D4220_1
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
};
struct Object_1436D4220
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct sub_140B31CA0_Funcs
{
    char _unk0x00[0x18];
    Fn_1436D4220_3 p18;                     // 0x18
    Fn_1436D4220_1 p20;                     // 0x20
    char _unk0x28[0x8];
    Fn_1436D4220_4 p30;                     // 0x30
    char _unk0x38[0x8];
    Fn_1436D4220_5 p40;                     // 0x40
    Fn_1436D4220_1 p48;                     // 0x48
    char _unk0x50[0x30];
    Fn_1436D4220_1 p80;                     // 0x80
    Fn_1436D4220 p88;                       // 0x88
};
struct Object_143694BA0
{
    char _unk0x00[0x18];
    Object_1436D4220_1* p18;                // 0x18
};

extern Fn_1436D4220_2 g_0000000149ADA070;   // 0x0000000149ADA070
extern Fn_1436D4220_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149AE3B40[];   // 0x0000000149AE3B40
extern char g_0000000149AE3B78[];   // 0x0000000149AE3B78
extern char g_0000000149AE3B80[];   // 0x0000000149AE3B80
extern char g_0000000149AE3BA0[];   // 0x0000000149AE3BA0
extern char g_0000000149AE3BA8[];   // 0x0000000149AE3BA8
extern sub_140B31CA0_Funcs* g_000000014B07C1D0;   // 0x000000014B07C1D0
void* sub_00000001436676E0(int, void*, void*);   // 0x00000001436676E0
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_0000000143699B60(void*);   // 0x0000000143699B60
int sub_00000001436C7600(void const*, unsigned long long, char*, unsigned long long, unsigned long long*);   // 0x00000001436C7600
int sub_00000001436C76C0(void*, void*, void*);   // 0x00000001436C76C0
int sub_00000001436D5DB0(void*, void*, void*);   // 0x00000001436D5DB0
void sub_00000001436D6040(void*);   // 0x00000001436D6040
void* sub_00000001436E7690(void*, void*, void*);   // 0x00000001436E7690

// 0x00000001436D4220
int sub_00000001436D4220(Object_143694BA0* pArg1, char* pArg2, char* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    int nLocal1 = 0;
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    void* pLocal4 = nullptr;
    void* pLocal5 = nullptr;
    void* pLocal6 = nullptr;
    if (strlen(pArg2) && *pArg2 != 61)
    {
        nLocal1 = sub_00000001436C76C0(pArg2, &pLocal5, &pLocal3);
        if (nLocal1 != 0)
            return nLocal1;
    }
    if (!pLocal5)
    {
        sub_0000000143694A40(pArg1, g_0000000149AE3B40);
        return 61;
    }
    Object_1436D4220* pLocal7;
    int nLocal8 = g_000000014B07C1D0->p88(g_0000000149AE3B78, &pLocal7);
    if (nLocal8 != 0)
    {
        gpfn_00000001418A86E8(pLocal5);
        sub_0000000143694BA0(pArg1, g_0000000149AE3B80);
        return 94;
    }
    pLocal4 = (void*)(unsigned long long)pLocal7->n08;
    g_000000014B07C1D0->p80(pLocal7);
    pLocal6 = g_0000000149ADA070(pLocal4);
    if (!pLocal6)
    {
        gpfn_00000001418A86E8(pLocal5);
        return 27;
    }
    pLocal2 = sub_00000001436E7690(pArg5, pArg1->p18->pA8, nullptr);
    if (!pLocal2)
    {
        gpfn_00000001418A86E8(pLocal6);
        gpfn_00000001418A86E8(pLocal5);
        return 27;
    }
    Object_1436D4220_2* pLocal9;
    if (pArg3 && *pArg3)
    {
        Object_1436D4220_2 tLocal10;
        nLocal1 = sub_00000001436D5DB0(pArg3, pArg4, &tLocal10);
        if (nLocal1 != 0)
        {
            gpfn_00000001418A86E8(pLocal2);
            gpfn_00000001418A86E8(pLocal6);
            gpfn_00000001418A86E8(pLocal5);
            return nLocal1;
        }
        pLocal9 = &tLocal10;
    }
    else
        pLocal9 = nullptr;
    Object_1436D4220_3 tLocal11;
    Object_1436D4220_4 tLocal12;
    nLocal8 = g_000000014B07C1D0->p18(0, g_0000000149AE3BA0, 2, 0, pLocal9, nullptr, nullptr, &tLocal11, &tLocal12);
    if (nLocal8 != 0)
    {
        sub_00000001436D6040(pLocal9);
        gpfn_00000001418A86E8(pLocal2);
        gpfn_00000001418A86E8(pLocal6);
        gpfn_00000001418A86E8(pLocal5);
        return 67;
    }
    Object_1436D4220_5 tLocal13;
    tLocal13.n00 = 0;
    tLocal13.n04 = 1;
    Object_1436D4220_6 tLocal14;
    tLocal13.p08 = &tLocal14;
    tLocal14.n04 = 2;
    tLocal14.p08 = pLocal5;
    tLocal14.n00 = sub_0000000143699B60(pLocal3);
    Object_1436D4220_7 tLocal15;
    tLocal15.n00 = 0;
    tLocal15.n04 = 1;
    Object_1436D4220_8 tLocal16;
    tLocal15.p08 = &tLocal16;
    tLocal16.n04 = 2;
    tLocal16.p08 = pLocal6;
    tLocal16.n00 = sub_0000000143699B60(pLocal4);
    Object_1436D4220_9 tLocal17;
    int nLocal18;
    nLocal8 = g_000000014B07C1D0->p30(&tLocal11, 0, pLocal2, 0, 0, 0, &tLocal13, 0, &tLocal17, &tLocal15, &nLocal18, &tLocal12);
    if (nLocal8 == 0x90313 || nLocal8 == 0x90314)
        g_000000014B07C1D0->p40(&tLocal11, &tLocal15);
    else if (nLocal8 != 0 && nLocal8 != 0x90312)
    {
        g_000000014B07C1D0->p20(&tLocal11);
        sub_00000001436D6040(pLocal9);
        gpfn_00000001418A86E8(pLocal2);
        gpfn_00000001418A86E8(pLocal6);
        gpfn_00000001418A86E8(pLocal5);
        if (nLocal8 == 0x80090300)
            return 27;
        Object_1436D4220_10 tLocal19;
        sub_0000000143694A40(pArg1, g_0000000149AE3BA8, sub_00000001436676E0(nLocal8, &tLocal19, (void*)256));
        return 94;
    }
    nLocal1 = sub_00000001436C7600((void const*)pArg1, (unsigned long long)pLocal6, (char*)(unsigned long long)tLocal16.n00, (unsigned long long)pArg6, (unsigned long long*)pArg7);
    g_000000014B07C1D0->p48(&tLocal17);
    g_000000014B07C1D0->p20(&tLocal11);
    sub_00000001436D6040(pLocal9);
    gpfn_00000001418A86E8(pLocal2);
    gpfn_00000001418A86E8(pLocal6);
    gpfn_00000001418A86E8(pLocal5);
    return nLocal1;
}
