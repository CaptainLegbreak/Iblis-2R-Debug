// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415EC9C0;
struct Object_1415EC9C0
{
    char _unk0x00[0x558];
    int n558;                               // 0x558
    char _unk0x55C[0x122C];
    unsigned char an1788[1];                // 0x1788
};

// 0x00000001415EC9C0
int sub_00000001415EC9C0(Object_1415EC9C0* pArg1, int nArg2, unsigned char nArg3)
{
    int nLocal1 = nArg2;
    if (!pArg1->an1788[nLocal1])
    {
        for (int nLocal2 = 1; nLocal2 < pArg1->n558; ++nLocal2)
        {
            int nLocal3 = (nLocal1 + (nArg3 ? nLocal2 : -nLocal2)) % pArg1->n558;
            if (nLocal3 < 0)
                nLocal3 += pArg1->n558;
            if (pArg1->an1788[nLocal3])
            {
                nLocal1 = nLocal3;
                break;
            }
        }
    }
    return nLocal1;
}
