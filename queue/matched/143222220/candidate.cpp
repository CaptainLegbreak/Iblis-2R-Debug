// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143222220;
struct Object_143222220_1;
struct Object_143222220_2;
struct Object_143222220_3;
struct Object_143222220_3
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x2];
};
struct Object_143222220_2
{
    char _unk0x00[0x78];
    int n78;                                // 0x78
};
struct Object_143222220_1
{
    char _unk0x00[0x90];
    Object_143222220_2* p90;                // 0x90
};
struct Object_143222220
{
    Object_143222220_1* p00;                // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0xE8];
    unsigned short n104;                    // 0x104
    char _unk0x106[0x1A];
    unsigned char* p120;                    // 0x120
    char _unk0x128[0x1ED];
    unsigned char n315;                     // 0x315
    char _unk0x316[0x5D];
    unsigned char n373;                     // 0x373
    unsigned char n374;                     // 0x374
    unsigned char n375;                     // 0x375
};

// 0x0000000143222220
void sub_0000000143222220(Object_143222220* pArg1, Object_143222220_3* pArg2)
{
    if (pArg1->p00->p90->n78 == 40 && pArg1->n373 && pArg1->n374 && pArg1->n375)
        return;
    unsigned short nLocal1 = pArg2[1].n00;
    unsigned short nLocal2 = pArg2[0].n00;
    if ((unsigned int)nLocal1 >= pArg1->n104 || (unsigned int)nLocal2 >= pArg1->n104)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        return;
    }
    for (unsigned short nLocal3 = nLocal2; nLocal3 <= nLocal1; ++nLocal3)
    {
        pArg1->p120[(unsigned long long)(unsigned int)nLocal3] &= -2;
    }
}
