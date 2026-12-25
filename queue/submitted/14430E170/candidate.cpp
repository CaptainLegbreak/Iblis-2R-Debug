// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14430E170;
struct Object_14430E170_1;
struct Object_14430E170_2;
struct Object_14430E170_3;
struct Object_14430E170_4;
struct Object_14430E170_4
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7C];
};
struct Object_14430E170_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7C];
};
struct Object_14430E170_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7C];
};
struct Object_14430E170_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7C];
};
struct Object_14430E170
{
    int an00[1];                            // 0x00
    char _unk0x04[0xFFC];
};

void sub_000000014430F2D0(void*, void*, int);   // 0x000000014430F2D0

// 0x000000014430E170
void sub_000000014430E170(short* pArg1, short* pArg2, int nArg3)
{
    int nLocal1 = 0;
    Object_14430E170 tLocal2;
    int nLocal3;
    for (; nLocal1 < 32; ++nLocal1)
    {
        nLocal3 = 0;
        Object_14430E170_1 tLocal4;
        for (; nLocal3 < 32; ++nLocal3)
        {
            tLocal4.an00[nLocal3] = pArg1[nLocal3 * nArg3 + nLocal1] << 2;
        }
        Object_14430E170_2 tLocal5;
        sub_000000014430F2D0(&tLocal4, &tLocal5, 0);
        nLocal3 = 0;
        for (; nLocal3 < 32; ++nLocal3)
        {
            tLocal2.an00[nLocal3 * 32 + nLocal1] = tLocal5.an00[nLocal3] + (tLocal5.an00[nLocal3] > 0 ? 1 : 0) + 1 >> 2;
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 32; ++nLocal1)
    {
        nLocal3 = 0;
        Object_14430E170_3 tLocal6;
        for (; nLocal3 < 32; ++nLocal3)
        {
            tLocal6.an00[nLocal3] = tLocal2.an00[nLocal3 + nLocal1 * 32];
        }
        Object_14430E170_4 tLocal7;
        sub_000000014430F2D0(&tLocal6, &tLocal7, 0);
        nLocal3 = 0;
        for (; nLocal3 < 32; ++nLocal3)
        {
            pArg2[nLocal3 + nLocal1 * 32] = (short)(tLocal7.an00[nLocal3] + (tLocal7.an00[nLocal3] < 0 ? 1 : 0) + 1 >> 2);
        }
    }
}
