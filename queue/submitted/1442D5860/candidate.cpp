// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D5860;
struct Object_1442D5860
{
    char _unk0x00[0x23AF4];
    int n23AF4;                             // 0x23AF4
};

// 0x00000001442D5860
void sub_00000001442D5860(Object_1442D5860* pArg1, int* pArg2)
{
    int nLocal1 = 0;
    pArg2[nLocal1] = 0;
    ++nLocal1;
    if (pArg1->n23AF4 & 1)
    {
        pArg2[nLocal1] = 1;
        ++nLocal1;
    }
    if (pArg1->n23AF4 & 2)
    {
        pArg2[nLocal1] = 2;
        ++nLocal1;
    }
    if (pArg1->n23AF4 & 4)
    {
        pArg2[nLocal1] = 3;
        ++nLocal1;
    }
    for (; nLocal1 < 4; ++nLocal1)
    {
        pArg2[nLocal1] = -1;
    }
}
