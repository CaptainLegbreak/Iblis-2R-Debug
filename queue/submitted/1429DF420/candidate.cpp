// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DF420;
struct Object_1429DF420
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    void* p28;                              // 0x28
    int n30;                                // 0x30
    int _unk0x34;
};

int sub_00000001429E13C0(void*, int, void*);   // 0x00000001429E13C0

// 0x00000001429DF420
int sub_00000001429DF420(void* pArg1, int nArg2, int* pArg3, int* pArg4, int* pArg5, int* pArg6)
{
    Object_1429DF420 tLocal1;
    tLocal1.n00 = 1;
    tLocal1.n04 = 0;
    tLocal1.f08 = 0.0f;
    tLocal1.f0C = 0.0f;
    tLocal1.f10 = 0.0f;
    tLocal1.f14 = 0.0f;
    tLocal1.n18 = 0;
    tLocal1.n1C = 0;
    tLocal1.n20 = 0;
    tLocal1.n24 = 0;
    tLocal1.p28 = nullptr;
    tLocal1.n30 = 0;
    int nLocal2 = sub_00000001429E13C0(pArg1, nArg2, &tLocal1);
    if (pArg3)
        *pArg3 = nLocal2 != 0 ? tLocal1.n18 : 0;
    if (pArg4)
        *pArg4 = nLocal2 != 0 ? tLocal1.n20 : 0;
    if (pArg5)
        *pArg5 = nLocal2 != 0 ? tLocal1.n1C : 0;
    if (pArg6)
        *pArg6 = nLocal2 != 0 ? tLocal1.n24 : 0;
    return nLocal2 != 0 ? tLocal1.n30 : 0;
}
