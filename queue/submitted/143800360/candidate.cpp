// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143800360;
struct Object_143800360_1;
struct Object_143800360_1
{
    short n00;                              // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_143800360
{
    unsigned short an00[1];                 // 0x00
    char _unk0x02[0x1E];
};

int sub_0000000143802AF0(int, int);   // 0x0000000143802AF0

// 0x0000000143800360
void sub_0000000143800360(Object_143800360_1* pArg1, int nArg2, unsigned short* pArg3)
{
    int nLocal1 = 0;
    Object_143800360 tLocal3;
    for (int nLocal2 = 1; nLocal2 <= 15; ++nLocal2)
    {
        nLocal1 = nLocal1 + pArg3[nLocal2 - 1] << 1;
        tLocal3.an00[nLocal2] = (unsigned short)nLocal1;
    }
    for (int nLocal4 = 0; nLocal4 <= nArg2; ++nLocal4)
    {
        int nLocal5 = pArg1[nLocal4].n02;
        if (nLocal5 == 0)
            continue;
        int nLocal6 = tLocal3.an00[nLocal5];
        ++tLocal3.an00[nLocal5];
        pArg1[nLocal4].n00 = sub_0000000143802AF0(nLocal6, nLocal5);
    }
}
