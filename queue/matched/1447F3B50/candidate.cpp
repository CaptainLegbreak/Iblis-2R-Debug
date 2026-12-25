// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Stream_140B5FE60;
struct Stream_140B5FE60
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int _unk0x0C;
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* _unk0x20[2];
    void* pfnAlloc;                         // 0x30
    void* pfnFree;                          // 0x38
    void* pOpaque;                          // 0x40
    void* _unk0x48[3];
};

extern char g_0000000149CC2C2C[];   // 0x0000000149CC2C2C
int sub_00000001437F0DF0(void*, int);   // 0x00000001437F0DF0
int sub_00000001437F2300(Stream_140B5FE60*);   // 0x00000001437F2300
int sub_00000001437F32D0(void*, int, void*, int);   // 0x00000001437F32D0

// 0x00000001447F3B50
int sub_00000001447F3B50(void* pArg1, int* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Stream_140B5FE60 tLocal1;
    tLocal1.p00 = pArg3;
    tLocal1.n08 = nArg4;
    tLocal1.p10 = pArg1;
    tLocal1.n18 = *pArg2;
    if (tLocal1.n18 != *pArg2)
        return -5;
    tLocal1.pfnAlloc = nullptr;
    tLocal1.pfnFree = nullptr;
    tLocal1.pOpaque = nullptr;
    int nLocal2 = sub_00000001437F32D0(&tLocal1, nArg5, g_0000000149CC2C2C, 88);
    if (nLocal2 != 0)
        return nLocal2;
    nLocal2 = sub_00000001437F0DF0(&tLocal1, 4);
    if (nLocal2 != 1)
    {
        sub_00000001437F2300(&tLocal1);
        return nLocal2 == 0 ? -5 : nLocal2;
    }
    *pArg2 = tLocal1.n1C;
    nLocal2 = sub_00000001437F2300(&tLocal1);
    return nLocal2;
}
