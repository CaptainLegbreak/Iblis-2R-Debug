// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437939D0;
struct Object_1437939D0_1;
struct Object_1437939D0_1
{
    Object_1437939D0* p00;                  // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
};
struct Object_1437939D0
{
    char _unk0x00[0x310];
};

bool sub_000000014033AD30(int*);   // 0x000000014033AD30
int bcCreateProcess(void*, void*, void*, void*, void*, void*, void*, unsigned char, void*);   // 0x0000000143792DB0
int sub_0000000143794630(void*, void*);   // 0x0000000143794630
bool sub_0000000143794C70(unsigned char, unsigned char);   // 0x0000000143794C70

// 0x00000001437939D0
int sub_00000001437939D0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char nArg7, void* pArg8)
{
    Object_1437939D0 tLocal1;
    int nLocal2 = sub_0000000143794630(&tLocal1, (void*)"ComSpec");
    if (!sub_000000014033AD30(&nLocal2))
        return nLocal2;
    Object_1437939D0_1 tLocal3;
    tLocal3.p00 = &tLocal1;
    tLocal3.p08 = (void*)"/c";
    tLocal3.p10 = pArg2;
    tLocal3.p18 = nullptr;
    int nLocal4 = bcCreateProcess(pArg1, &tLocal1, &tLocal3, pArg3, pArg4, pArg5, pArg6, sub_0000000143794C70(nArg7, 16), pArg8);
    return nLocal4;
}
