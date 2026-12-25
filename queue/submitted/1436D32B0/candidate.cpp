// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1436D32B0)(void*);
struct Object_1436D32B0;
struct Object_1436D32B0_1;
struct Object_1436D32B0_2;
struct Object_1436D32B0_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1436D32B0_1
{
    char _unk0x00[0x18];
    Object_1436D32B0* p18;                  // 0x18
    char _unk0x20[0x740];
    void* ap760[1];                         // 0x760
    char _unk0x768[0x6B0];
    unsigned char nE18;                     // 0xE18
    char _unk0xE19[0xF];
    unsigned char nE28;                     // 0xE28
    char _unk0xE29[0x3F7];
    unsigned char n1220;                    // 0x1220
    char _unk0x1221[0x17];
    unsigned char n1238;                    // 0x1238
};
struct Object_1436D32B0
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x80];
    void* p130;                             // 0x130
    char _unk0x138[0x10];
    void* p148;                             // 0x148
    void* p150;                             // 0x150
    char _unk0x158[0x40];
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    char _unk0x1A8[0x300];
    void* p4A8;                             // 0x4A8
    unsigned char n4B0;                     // 0x4B0
    char _unk0x4B1[0x3];
    unsigned char n4B4;                     // 0x4B4
    char _unk0x4B5[0x3];
    unsigned char n4B8;                     // 0x4B8
    char _unk0x4B9[0x77];
    unsigned char n530;                     // 0x530
};

extern Fn_1436D32B0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern char g_0000000149AE3A9C[];   // 0x0000000149AE3A9C
extern char g_0000000149AE3AA4[];   // 0x0000000149AE3AA4
extern char g_0000000149AE3AAC[];   // 0x0000000149AE3AAC
extern char g_0000000149AE3AB8[];   // 0x0000000149AE3AB8
extern char g_0000000149AE3AD4[];   // 0x0000000149AE3AD4
extern char g_0000000149AE3AE0[];   // 0x0000000149AE3AE0
extern char g_000000014B07C1BF[];   // 0x000000014B07C1BF
extern char g_000000014B07C1C0[];   // 0x000000014B07C1C0
extern char g_000000014B07C1C1[];   // 0x000000014B07C1C1
extern char g_000000014B07C1C2[];   // 0x000000014B07C1C2
extern void* g_000000014B07C1C8;   // 0x000000014B07C1C8
void* sub_000000014369C950(void*, ...);   // 0x000000014369C950
int sub_00000001436D5CB0();   // 0x00000001436D5CB0
int sub_00000001436DC4E0(void*, void*, void*, void*, void*, void*, void*, void*);   // 0x00000001436DC4E0
int sub_00000001436DC980(void*, void*, void*, void*, void*, void*);   // 0x00000001436DC980

// 0x00000001436D32B0
int sub_00000001436D32B0(Object_1436D32B0_1* pArg1, unsigned char nArg2)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    void* pLocal4 = nullptr;
    Object_1436D32B0* pLocal5 = pArg1->p18;
    do
    {
    } while (0);
    do
    {
    } while (0);
    Object_1436D32B0_2* pLocal6;
    int* pLocal7;
    void** pLocal8;
    void* pLocal9;
    void* pLocal10;
    void** pLocal11;
    if (nArg2)
    {
        pLocal11 = (void**)(&pArg1->n1220);
        pLocal9 = pLocal5->p148;
        pLocal10 = pLocal5->p150;
        pLocal3 = pArg1->ap760[57] ? pArg1->ap760[57] : g_0000000149AE3A9C;
        pLocal4 = pLocal5->p130;
        pLocal8 = (void**)(&pLocal5->n530);
        pLocal7 = (int*)(&pLocal5->n4B4);
        pLocal6 = (Object_1436D32B0_2*)(&pArg1->nE28);
    }
    else
    {
        pLocal11 = (void**)(&pArg1->n1238);
        pLocal9 = pLocal5->p198;
        pLocal10 = pLocal5->p1A0;
        pLocal3 = pArg1->ap760[58] ? pArg1->ap760[58] : g_0000000149AE3AA4;
        pLocal4 = pLocal5->pA8;
        pLocal8 = (void**)(&pLocal5->n4B8);
        pLocal7 = (int*)(&pLocal5->n4B0);
        pLocal6 = (Object_1436D32B0_2*)(&pArg1->nE18);
    }
    pLocal6->n0C = 0;
    if (!pLocal9)
        pLocal9 = g_000000014B07C1BF;
    if (!pLocal10)
        pLocal10 = g_000000014B07C1C0;
    if (!g_000000014B07C1C8)
    {
        int nLocal12 = sub_00000001436D5CB0();
        if (!g_000000014B07C1C8)
            return nLocal12;
    }
    *pLocal8 = pLocal5->p4A8;
    int nLocal13;
    switch (*pLocal7)
    {
    case 1:
    default:
        nLocal13 = sub_00000001436DC4E0(pArg1, pLocal9, pLocal10, pLocal3, pLocal4, pLocal8, &pLocal1, &pLocal2);
        if (nLocal13 != 0)
            return nLocal13;
        if (pLocal1)
        {
            gpfn_00000001418A86E8(*pLocal11);
            *pLocal11 = sub_000000014369C950(g_0000000149AE3AB8, nArg2 ? g_0000000149AE3AAC : g_000000014B07C1C1, pLocal1);
            gpfn_00000001418A86E8(pLocal1);
            if (!*pLocal11)
                return 27;
            do
            {
            } while (0);
        }
        break;
    case 2:
        nLocal13 = sub_00000001436DC980(pArg1, pLocal9, pLocal10, pLocal8, &pLocal1, &pLocal2);
        if (nLocal13 != 0)
            return nLocal13;
        if (pLocal1)
        {
            gpfn_00000001418A86E8(*pLocal11);
            *pLocal11 = sub_000000014369C950(g_0000000149AE3AE0, nArg2 ? g_0000000149AE3AD4 : g_000000014B07C1C2, pLocal1);
            gpfn_00000001418A86E8(pLocal1);
            if (!*pLocal11)
                return 27;
            do
            {
            } while (0);
            *pLocal7 = 3;
            pLocal6->n0C = 1;
        }
        break;
    case 3:
        *pLocal7 = 4;
    case 4:
        do
        {
            gpfn_00000001418A86E8(*pLocal11);
            *pLocal11 = nullptr;
        } while (0);
        pLocal6->n0C = 1;
    }
    return 0;
}
