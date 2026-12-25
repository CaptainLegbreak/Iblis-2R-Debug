// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AD26B0;
struct Object_140AD26B0_1;
struct Object_140AD26B0_1
{
    char _unk0x00[0x38];
    Object_140AD26B0* p38;                  // 0x38
};
struct Object_140AD26B0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x8C];
    int nC4;                                // 0xC4
};

int sub_0000000140AD55F0(void*);   // 0x0000000140AD55F0

// 0x0000000140AD26B0
int sub_0000000140AD26B0(Object_140AD26B0_1* pArg1)
{
    Object_140AD26B0* pLocal1 = pArg1->p38;
    pLocal1->n30 = 0;
    pLocal1->nC4 = -4;
    int nLocal2 = sub_0000000140AD55F0(pArg1);
    if (nLocal2 == 0)
        return 0;
    pLocal1->n34 = nLocal2;
    pLocal1->nC4 = -2;
    int nLocal3 = sub_0000000140AD55F0(pArg1) - nLocal2;
    if (nLocal3 == 0)
    {
        pLocal1->nC4 = 2;
        nLocal3 = sub_0000000140AD55F0(pArg1) - nLocal2;
    }
    pLocal1->nC4 = -4;
    return nLocal3 + nLocal2;
}
