// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143098030;
struct Object_143098030
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000143098030
void sub_0000000143098030(Object_143098030* pArg1, int nArg2)
{
    int nLocal1 = pArg1->n08;
    ++pArg1->n08;
    if (nLocal1 == 0)
    {
        pArg1->n0C = nArg2;
        return;
    }
    if (pArg1->n0C != nArg2)
        pArg1->n0C = 0;
}
