// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D2630;
struct Object_1442D2630_1;
struct Object_1442D2630_2;
struct Object_1442D2630_2
{
    char _unk0x00[0x8];
    short* p08;                             // 0x08
    char _unk0x10[0x28];
};
struct Object_1442D2630
{
    char _unk0x00[0x8];
    short* p08;                             // 0x08
    char _unk0x10[0x48];
};
struct Object_1442D2630_1
{
    char _unk0x00[0x748];
    Object_1442D2630 at748[1];              // 0x748
    char _unk0x7A0[0x1140];
    Object_1442D2630_2 at18E0[1];           // 0x18E0
};

// 0x00000001442D2630
int sub_00000001442D2630(Object_1442D2630_1* pArg1, int nArg2)
{
    int nLocal1 = 0;
    for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
    {
        Object_1442D2630* pLocal3 = &pArg1->at748[nLocal2];
        Object_1442D2630_2* pLocal4 = &pArg1->at18E0[nLocal2];
        int nLocal5 = 0;
        for (int nLocal6 = nArg2; nLocal6 < 16; ++nLocal6)
        {
            int nLocal7 = pLocal3->p08[nLocal6] - pLocal4->p08[nLocal6];
            nLocal5 += nLocal7 * nLocal7;
        }
        nLocal1 += nLocal5;
    }
    return nLocal1;
}
