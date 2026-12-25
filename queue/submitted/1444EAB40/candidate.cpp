// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EAB40;
struct Object_1444EAB40_1;
struct Object_1444EAB40_2;
struct Object_1444EAB40_3;
struct Object_1444EAB40_3
{
    char _unk0x00[0x928];
    void* p928;                             // 0x928
    void* p930;                             // 0x930
    void* p938;                             // 0x938
};
struct Object_1444EAB40_2
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    int nB4;                                // 0xB4
};
struct Object_1444EAB40_1
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x85A67];
    unsigned char nB2E18;                   // 0xB2E18
};
struct Object_1444EAB40
{
    char _unk0x00[0x630];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x317];
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720

// 0x00000001444EAB40
void sub_00000001444EAB40(Object_1444EAB40_1* pArg1)
{
    Object_1444EAB40* pLocal1 = (Object_1444EAB40*)(&pArg1->nB2E18);
    Object_1444EAB40_2* pLocal2 = (Object_1444EAB40_2*)(&pArg1->n2D3B0);
    for (int nLocal3 = 0; nLocal3 < pLocal2->nB0; ++nLocal3)
    {
        for (int nLocal4 = 0; nLocal4 < pLocal2->nB4; ++nLocal4)
        {
            int nLocal5 = nLocal3 * pLocal2->nB4 + nLocal4;
            Object_1444EAB40_3* pLocal6 = (Object_1444EAB40_3*)(&(&pLocal1[nLocal5] + 1)->n630);
            if (pLocal6->p928)
                sub_00000001442BA720(pLocal6->p928);
            if (pLocal6->p930)
                sub_00000001442BA720(pLocal6->p930);
            if (pLocal6->p938)
                sub_00000001442BA720(pLocal6->p938);
        }
    }
}
