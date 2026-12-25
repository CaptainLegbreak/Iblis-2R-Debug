// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1436DC4E0)(void*, void*);
typedef void (*Fn_1436DC4E0_1)(void*);
typedef void* (*Fn_1436DC4E0_2)(void*);
typedef void* (*Fn_1436DC4E0_3)(int, int);
typedef int (*Fn_1436DC4E0_4)(int, void*, int, int, void*, void*, void*, void*, void*);
typedef int (*Fn_1436DC4E0_5)(void*, int, void*, int, int, int, void*, int, void*, void*, void*, void*);
typedef void (*Fn_1436DC4E0_6)(void*, void*);
struct Object_143694BA0;
struct Object_1436DC4E0;
struct Object_1436DC4E0_1;
struct Object_1436DC4E0_2;
struct Object_1436DC4E0_3;
struct sub_140B31CA0_Funcs;
struct Object_1436DC4E0_3
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    void* p08;                              // 0x08
};
struct Object_1436DC4E0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_1436DC4E0_3* p08;                // 0x08
};
struct Object_1436DC4E0_1
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
};
struct Object_1436DC4E0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x2F];
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    char _unk0x60[0x10];
    void* p70;                              // 0x70
};
struct sub_140B31CA0_Funcs
{
    char _unk0x00[0x18];
    Fn_1436DC4E0_4 p18;                     // 0x18
    char _unk0x20[0x10];
    Fn_1436DC4E0_5 p30;                     // 0x30
    char _unk0x38[0x8];
    Fn_1436DC4E0_6 p40;                     // 0x40
    char _unk0x48[0x38];
    Fn_1436DC4E0_1 p80;                     // 0x80
    Fn_1436DC4E0 p88;                       // 0x88
};

extern Fn_1436DC4E0_2 g_0000000149ADA070;   // 0x0000000149ADA070
extern Fn_1436DC4E0_3 g_0000000149ADA090;   // 0x0000000149ADA090
extern char g_0000000149AE40C8[];   // 0x0000000149AE40C8
extern char g_0000000149AE40D0[];   // 0x0000000149AE40D0
extern char g_0000000149AE40F0[];   // 0x0000000149AE40F0
extern sub_140B31CA0_Funcs* g_000000014B07C1D0;   // 0x000000014B07C1D0
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_0000000143699B60(void*);   // 0x0000000143699B60
int sub_00000001436C7600(void const*, unsigned long long, char*, unsigned long long, unsigned long long*);   // 0x00000001436C7600
int sub_00000001436D5DB0(void*, void*, void*);   // 0x00000001436D5DB0
void sub_00000001436DCC50(void*);   // 0x00000001436DCC50
void* sub_00000001436E7690(void*, void*, void*);   // 0x00000001436E7690

// 0x00000001436DC4E0
int sub_00000001436DC4E0(Object_143694BA0* pArg1, char* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_1436DC4E0* pArg6, void* pArg7, void* pArg8)
{
    sub_00000001436DCC50(pArg6);
    Object_1436DC4E0_1* pLocal1;
    int nLocal2 = g_000000014B07C1D0->p88(g_0000000149AE40C8, &pLocal1);
    if (nLocal2 != 0)
    {
        sub_0000000143694BA0(pArg1, g_0000000149AE40D0);
        return 94;
    }
    pArg6->p50 = (void*)(unsigned long long)pLocal1->n08;
    g_000000014B07C1D0->p80(pLocal1);
    pArg6->p58 = g_0000000149ADA070(pArg6->p50);
    if (!pArg6->p58)
        return 27;
    if (pArg2 && *pArg2)
    {
        int nLocal3 = sub_00000001436D5DB0(pArg2, pArg3, &pArg6->n18);
        if (nLocal3 != 0)
            return nLocal3;
        pArg6->p48 = &pArg6->n18;
    }
    else
        pArg6->p48 = nullptr;
    pArg6->p08 = g_0000000149ADA090(1, 16);
    if (!pArg6->p08)
        return 27;
    void* pLocal4;
    nLocal2 = g_000000014B07C1D0->p18(0, g_0000000149AE40F0, 2, 0, pArg6->p48, nullptr, nullptr, pArg6->p08, &pLocal4);
    if (nLocal2 != 0)
        return 67;
    pArg6->p10 = g_0000000149ADA090(1, 16);
    if (!pArg6->p10)
        return 27;
    pArg6->p70 = sub_00000001436E7690(pArg4, pArg5, nullptr);
    if (!pArg6->p70)
        return 27;
    Object_1436DC4E0_2 tLocal5;
    tLocal5.n00 = 0;
    tLocal5.n04 = 1;
    Object_1436DC4E0_3 tLocal6;
    tLocal5.p08 = &tLocal6;
    tLocal6.n04 = 2;
    tLocal6.p08 = pArg6->p58;
    tLocal6.n00 = sub_0000000143699B60(pArg6->p50);
    int nLocal7;
    nLocal2 = g_000000014B07C1D0->p30(pArg6->p08, 0, pArg6->p70, 0, 0, 0, nullptr, 0, pArg6->p10, &tLocal5, &nLocal7, &pLocal4);
    if (nLocal2 == 0x90313 || nLocal2 == 0x90314)
        g_000000014B07C1D0->p40(pArg6->p10, &tLocal5);
    else if (nLocal2 == 0x80090300)
        return 27;
    else if (nLocal2 != 0 && nLocal2 != 0x90312)
        return 94;
    return sub_00000001436C7600((void const*)pArg1, (unsigned long long)pArg6->p58, (char*)(unsigned long long)tLocal6.n00, (unsigned long long)pArg7, (unsigned long long*)pArg8);
}
