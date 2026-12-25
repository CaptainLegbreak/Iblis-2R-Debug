// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143222A20;
struct Object_143222A20_1;
struct Object_143222A20_1
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
    void* _unk0x20[4];
};
struct Object_143222A20
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xA8];
    unsigned short nC4;                     // 0xC4
    short nC6;                              // 0xC6
    char _unk0xC8[0x8];
    void* pD0;                              // 0xD0
    char _unk0xD8[0x10];
    unsigned short* pE8;                    // 0xE8
    char _unk0xF0[0x110];
    unsigned short n200;                    // 0x200
    char _unk0x202[0x113];
    unsigned char n315;                     // 0x315
};

bool sub_0000000143222350(void*, void*, void*, void*, void*);   // 0x0000000143222350
void sub_0000000143222520(void*, unsigned short, int, int, unsigned char);   // 0x0000000143222520
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143222A20
void sub_0000000143222A20(Object_143222A20* pArg1, unsigned int* pArg2)
{
    if (pArg2[0] >= 2)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        return;
    }
    Object_143222A20_1 tLocal1;
    int nLocal2;
    int nLocal3;
    unsigned short nLocal4;
    if (sub_0000000143222350(pArg1, &nLocal2, &nLocal3, &tLocal1, &nLocal4))
        return;
    unsigned short nLocal5;
    if (!pArg1->n200)
        nLocal5 = pArg1->nC4;
    else if (pArg1->n200 == 1 && pArg1->nC6 > 0)
        nLocal5 = (unsigned short)(pArg1->pE8[pArg1->nC6 - 1] + 1);
    else
        nLocal5 = 0;
    for (unsigned short nLocal6 = 0; nLocal6 < nLocal5; ++nLocal6)
    {
        if (tLocal1.p18 != pArg1->pD0 || nLocal4 != nLocal6)
            sub_0000000143222520(pArg1, nLocal6, nLocal2, nLocal3, 0);
    }
}
