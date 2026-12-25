// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14321F5F0;
struct Object_14321F5F0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    int* p28;                               // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x2E1];
    unsigned char n315;                     // 0x315
};

// 0x000000014321F5F0
void sub_000000014321F5F0(Object_14321F5F0* pArg1, int* pArg2)
{
    int nLocal1 = pArg2[0];
    if (nLocal1 <= 0 || nLocal1 > pArg1->n30)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        pArg2[0] = 0;
        return;
    }
    pArg2[0] = pArg1->p28[pArg1->n30 - nLocal1];
}
