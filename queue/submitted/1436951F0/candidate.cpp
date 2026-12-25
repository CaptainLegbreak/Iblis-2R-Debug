// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436951F0)(void*, int, void*, void*, void*);
struct Object_1436951F0;
struct Object_1436951F0_1;
struct Object_1436951F0_1
{
    char _unk0x00[0x18];
    Object_1436951F0* p18;                  // 0x18
    char _unk0x20[0x6E4];
    int n704;                               // 0x704
};
struct Object_1436951F0
{
    char _unk0x00[0x1F0];
    void* ap1F0[1];                         // 0x1F0
    char _unk0x1F8[0x20];
    Fn_1436951F0 ap218[1];                  // 0x218
};

// 0x00000001436951F0
int sub_00000001436951F0(Object_1436951F0_1* pArg1, void* pArg2, void* pArg3, long long nArg4, long long* pArg5)
{
    int nLocal1 = 56;
    long long nLocal2 = 0;
    long long nLocal3 = 0;
    void* pLocal4 = nullptr;
    Object_1436951F0* pLocal5 = pArg1->p18;
    int nLocal6 = pArg2 == pLocal5->ap1F0[1] ? 1 : 0;
    *pArg5 = 0;
    nLocal3 = (unsigned long long)nArg4 < (long long)pArg1->n704 ? nArg4 : pArg1->n704;
    pLocal4 = pArg3;
    nLocal2 = (long long)pLocal5->ap218[nLocal6](pArg1, nLocal6, pLocal4, (void*)nLocal3, &nLocal1);
    if (nLocal2 < 0)
        return nLocal1;
    *pArg5 += nLocal2;
    return 0;
}
