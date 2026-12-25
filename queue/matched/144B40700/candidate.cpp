// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_144B40700)(void*, void*, void*, void*);
struct Object_144B40700;
struct Object_144B40700_1;
struct Object_144B40700_1
{
    char _unk0x00[0x10];
    Fn_144B40700 p10;                       // 0x10
};
struct Object_144B40700
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    long long n40;                          // 0x40
    Object_144B40700_1** p48;               // 0x48
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0

// 0x0000000144B40700
int sub_0000000144B40700(Object_144B40700* pArg1)
{
    long long nLocal1 = 0;
    long long nLocal2 = (long long)sub_000000014039A0F0(&pArg1->n28);
    long long nLocal3 = nLocal2 - pArg1->n40;
    Object_144B40700_1** pLocal4 = pArg1->p48;
    Fn_144B40700 pLocal5 = (*pArg1->p48)->p10;
    void* pLocal6 = &pArg1->n28;
    void* pLocal7 = sub_0000000140AEC9F0(pLocal6, (void*)pArg1->n40);
    int nLocal8 = pLocal5(pLocal4, pLocal7, (void*)nLocal3, &nLocal1);
    if (nLocal8 != 0)
        return nLocal8;
    pArg1->n40 += nLocal1;
    return 0;
}
