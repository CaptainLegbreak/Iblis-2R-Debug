// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437EF740;
struct Object_1437EF740_1;
struct Object_1437EF740_1
{
    char _unk0x00[0x80];
};
struct Object_1437EF740
{
    int an00[1];                            // 0x00
    char _unk0x04[0x7C];
};

int sub_00000001437EF680(void*, int);   // 0x00000001437EF680
void sub_00000001437EF6E0(void*, void*);   // 0x00000001437EF6E0

// 0x00000001437EF740
int sub_00000001437EF740(int nArg1, int nArg2, long long nArg3)
{
    if (nArg3 <= 0)
        return nArg1;
    Object_1437EF740 tLocal1;
    tLocal1.an00[0] = 0xEDB88320;
    int nLocal2 = 1;
    for (int nLocal3 = 1; nLocal3 < 32; ++nLocal3)
    {
        tLocal1.an00[nLocal3] = nLocal2;
        nLocal2 <<= 1;
    }
    Object_1437EF740_1 tLocal4;
    sub_00000001437EF6E0(&tLocal4, &tLocal1);
    sub_00000001437EF6E0(&tLocal1, &tLocal4);
    do
    {
        sub_00000001437EF6E0(&tLocal4, &tLocal1);
        if (nArg3 & 1)
            nArg1 = sub_00000001437EF680(&tLocal4, nArg1);
        nArg3 >>= 1;
        if (nArg3 == 0)
            break;
        sub_00000001437EF6E0(&tLocal1, &tLocal4);
        if (nArg3 & 1)
            nArg1 = sub_00000001437EF680(&tLocal1, nArg1);
        nArg3 >>= 1;
    } while (nArg3 != 0);
    nArg1 ^= nArg2;
    return nArg1;
}
