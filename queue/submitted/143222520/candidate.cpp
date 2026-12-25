// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143222520;
struct Object_143222520_1;
struct Object_143222520_2;
struct Object_143222520_3;
struct Object_143222520_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143222520_2
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};
struct Object_143222520_1
{
    char _unk0x00[0x90];
    Object_143222520_2* p90;                // 0x90
};
struct Object_143222520
{
    Object_143222520_1* p00;                // 0x00
    char _unk0x08[0xC8];
    Object_143222520_3* pD0;                // 0xD0
    char _unk0xD8[0x8];
    unsigned char* pE0;                     // 0xE0
    char _unk0xE8[0xE6];
    short n1CE;                             // 0x1CE
    short n1D0;                             // 0x1D0
    char _unk0x1D2[0x1A1];
    unsigned char n373;                     // 0x373
    unsigned char n374;                     // 0x374
    unsigned char n375;                     // 0x375
};

// 0x0000000143222520
void sub_0000000143222520(Object_143222520* pArg1, unsigned short nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    if (pArg1->n1CE)
    {
        if (pArg1->p00->p90->n78 != 40 || !pArg1->n373)
            pArg1->pD0[(unsigned long long)(unsigned int)nArg2].n00 += nArg3;
        if (nArg5)
            pArg1->pE0[(unsigned long long)(unsigned int)nArg2] |= 8;
    }
    if (pArg1->n1D0)
    {
        if (pArg1->p00->p90->n78 != 40 || !pArg1->n373 || !pArg1->n374 || !pArg1->n375)
            pArg1->pD0[(unsigned long long)(unsigned int)nArg2].n04 += nArg4;
        if (nArg5)
            pArg1->pE0[(unsigned long long)(unsigned int)nArg2] |= 16;
    }
}
