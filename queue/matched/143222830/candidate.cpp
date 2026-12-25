// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143222520;
struct Object_143222830;
struct Object_143222830_1;
struct Object_143222830_1
{
    void* _unk0x00[3];
    void* p18;                              // 0x18
    void* _unk0x20[4];
};
struct Object_143222830
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143222520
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
    unsigned short nF0;                     // 0xF0
    char _unk0xF2[0x10E];
    unsigned short n200;                    // 0x200
    char _unk0x202[0x113];
    unsigned char n315;                     // 0x315
};

bool sub_0000000143222350(void*, void*, void*, void*, void*);   // 0x0000000143222350
void sub_0000000143222520(Object_143222520*, unsigned short, int, int, unsigned char);   // 0x0000000143222520

// 0x0000000143222830
void sub_0000000143222830(Object_143222520* pArg1, Object_143222830* pArg2)
{
    short nLocal1 = pArg2[0].n00;
    short nLocal2 = (short)(!pArg1->n200 ? 1 : pArg1->nC6);
    if ((unsigned int)nLocal1 >= nLocal2)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        return;
    }
    Object_143222830_1 tLocal3;
    int nLocal4;
    int nLocal5;
    unsigned short nLocal6;
    if (sub_0000000143222350(pArg1, &nLocal4, &nLocal5, &tLocal3, &nLocal6))
        return;
    unsigned short nLocal7;
    if (!nLocal1)
        nLocal7 = 0;
    else
        nLocal7 = (unsigned short)(pArg1->pE8[nLocal1 - 1] + 1 - pArg1->nF0);
    unsigned short nLocal8;
    if (!pArg1->n200)
        nLocal8 = pArg1->nC4;
    else
        nLocal8 = (unsigned short)(pArg1->pE8[nLocal1] - pArg1->nF0 + 1);
    for (unsigned short nLocal9 = nLocal7; nLocal9 < nLocal8; ++nLocal9)
    {
        if (tLocal3.p18 != pArg1->pD0 || nLocal6 != nLocal9)
            sub_0000000143222520(pArg1, nLocal9, nLocal4, nLocal5, 1);
    }
}
