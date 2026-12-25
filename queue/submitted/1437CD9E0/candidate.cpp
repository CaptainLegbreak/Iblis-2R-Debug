// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437CD9E0;
struct Object_1437CD9E0_1;
struct Object_1437CD9E0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
};
struct Object_1437CD9E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* _unk0x30[1];
};

extern int g_000000014826FEB8;   // 0x000000014826FEB8
extern unsigned short g_00000001482742B8[];   // 0x00000001482742B8
extern int g_00000001482742C0[];   // 0x00000001482742C0
extern int g_00000001482742D0[];   // 0x00000001482742D0
int sub_00000001437CE080(int);   // 0x00000001437CE080
extern "C" __declspec(dllimport) void freeaddrinfo(void*);
extern "C" __declspec(dllimport) int getaddrinfo(void*, void*, void*, void*);

// 0x00000001437CD9E0
int sub_00000001437CD9E0(void* pArg1, void* pArg2, Object_1437CD9E0_1* pArg3, void** pArg4)
{
    Object_1437CD9E0 tLocal1;
    if (pArg3)
    {
        tLocal1.n00 = sub_00000001437CE080(pArg3->n00);
        tLocal1.n04 = g_00000001482742B8[pArg3->n04];
        tLocal1.n08 = g_00000001482742C0[pArg3->n08];
        tLocal1.n0C = g_00000001482742D0[pArg3->n0C];
        tLocal1.p18 = pArg3->p10;
        tLocal1.p10 = nullptr;
        tLocal1.p20 = nullptr;
        tLocal1.p28 = nullptr;
    }
    void* pLocal2;
    int nLocal3 = getaddrinfo(pArg1, pArg2, pArg3 ? &tLocal1 : nullptr, &pLocal2);
    if (nLocal3 != 0)
    {
        int nLocal4 = nLocal3;
        return nLocal4;
    }
    if (pArg4[0])
        freeaddrinfo(pArg4[0]);
    pArg4[0] = pLocal2;
    pArg4[1] = pLocal2;
    return g_000000014826FEB8;
}
