// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144479570;
struct Object_144479570_1;
struct Object_144479570_2;
struct Object_144479570_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_144479570_1
{
    char _unk0x00[0x29144];
    int n29144;                             // 0x29144
    char _unk0x29148[0x4584];
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x849C8];
    Object_144479570_2 atB2098[1];          // 0xB2098
};
struct Object_144479570
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};

// 0x0000000144479570
int sub_0000000144479570(Object_144479570_1* pArg1)
{
    Object_144479570 tLocal1 = {};
    int nLocal2 = 0;
    if (pArg1->n29144 == 0 || pArg1->n2D6CC != 0)
        return nLocal2;
    unsigned char nLocal4;
    for (char cLocal3 = 1; cLocal3 <= 3; ++cLocal3)
    {
        nLocal4 = 0;
        for (; nLocal4 <= 2; ++nLocal4)
        {
            tLocal1.an00[cLocal3] += (&pArg1->atB2098[cLocal3])->an00[(unsigned long long)(unsigned int)nLocal4];
        }
    }
    nLocal4 = 0;
    for (; nLocal4 <= 2; ++nLocal4)
    {
        if (tLocal1.an00[1] != 0 && (&pArg1->atB2098[1])->an00[(unsigned long long)(unsigned int)nLocal4] == 0 && (tLocal1.an00[2] == 0 || (&pArg1->atB2098[2])->an00[(unsigned long long)(unsigned int)nLocal4] * 50 < tLocal1.an00[2]) && (tLocal1.an00[3] == 0 || (&pArg1->atB2098[3])->an00[(unsigned long long)(unsigned int)nLocal4] * 50 < tLocal1.an00[3]))
            nLocal2 |= 1 << nLocal4;
    }
    return nLocal2;
}
