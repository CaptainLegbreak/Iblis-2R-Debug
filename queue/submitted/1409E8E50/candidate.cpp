// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E8E50;
struct Object_1409E8E50
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

// 0x00000001409E8E50
void sub_00000001409E8E50(Object_1409E8E50* pArg1, int nArg2)
{
    Object_1409E8E50* pLocal1 = pArg1;
    int nLocal2;
    if (nArg2 != 0)
    {
        int nLocal3 = pLocal1->n48 | 2;
        pLocal1->n48 = nLocal3;
        nLocal2 = nLocal3;
        return;
    }
    int nLocal4 = pLocal1->n48 & 0xFFFFFFFD;
    pLocal1->n48 = nLocal4;
    nLocal2 = nLocal4;
}
