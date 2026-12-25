// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_144B40460)(void*, void*, void*, void*, void*);
struct Object_144B40460;
struct Object_144B40460_1;
struct Object_144B40460_1
{
    char _unk0x00[0x58];
    Fn_144B40460 p58;                       // 0x58
};
struct Object_144B40460
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    long long n40;                          // 0x40
};

void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
void* sub_0000000144B43B50(void*);   // 0x0000000144B43B50

// 0x0000000144B40460
int sub_0000000144B40460(Object_144B40460* pArg1, long long nArg2)
{
    long long nLocal1 = 0;
    long long nLocal2 = nArg2 - pArg1->n40;
    Object_144B40460_1** pLocal3 = (Object_144B40460_1**)sub_0000000144B43B50(&pArg1->n08);
    Fn_144B40460 pLocal4 = (*pLocal3)->p58;
    void* pLocal5 = &pArg1->n28;
    void* pLocal6 = sub_0000000140AEC9F0(pLocal5, (void*)pArg1->n40);
    void* pLocal7 = pArg1->p18;
    int nLocal8 = pLocal4(pLocal3, pLocal7, pLocal6, (void*)nLocal2, &nLocal1);
    if (nLocal8 != 0)
        return nLocal8;
    pArg1->n40 += nLocal1;
    return 0;
}
