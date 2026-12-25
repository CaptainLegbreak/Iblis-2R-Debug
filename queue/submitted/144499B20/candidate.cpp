// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144499B20;
struct Object_144499B20_1;
struct Object_144499B20_2;
struct Object_144499B20_3;
struct Object_144499B20_4;
struct Object_144499B20_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x48];
};
struct Object_144499B20_2
{
    char _unk0x00[0x2];
};
struct Object_144499B20_3
{
    char _unk0x00[0x2];
};
struct Object_144499B20_4
{
    char _unk0x00[0x2];
};
struct Object_144499B20
{
    char _unk0x00[0x200];
    Object_144499B20_2 a200[64];
    Object_144499B20_3 a280[64];
    unsigned char n300;                 // 0x300
    char _unk0x301[0x1F];
    Object_144499B20_4 a320[532];
    Object_144499B20_1 a748[1];
};


// 0x0000000144499B20
void sub_0000000144499B20(Object_144499B20* pArg1)
{
    int nLocal1 = 0;
    int nLocal2;
    for (; nLocal1 < 4; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < 4; ++nLocal2)
        {
            pArg1->a748[nLocal2 + nLocal1 * 4].p00 = (short*)((short*)pArg1 + ((nLocal1 << 2) * 16)) + (nLocal2 << 2);
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < 2; ++nLocal2)
        {
            pArg1->a748[nLocal2 + nLocal1 * 2 + 16].p00 = (short*)(&pArg1->a200[nLocal1 << 2 << 3]) + (nLocal2 << 2);
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 2; ++nLocal1)
    {
        nLocal2 = 0;
        for (; nLocal2 < 2; ++nLocal2)
        {
            pArg1->a748[nLocal2 + nLocal1 * 2 + 20].p00 = (short*)(&pArg1->a280[nLocal1 << 2 << 3]) + (nLocal2 << 2);
        }
    }
    pArg1->a748[24].p00 = &pArg1->n300;
    int nLocal3 = 0;
    for (; nLocal3 < 25; ++nLocal3)
    {
        pArg1->a748[nLocal3].p08 = &pArg1->a320[nLocal3 * 16];
    }
}
