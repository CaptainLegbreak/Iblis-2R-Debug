// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416EA940;
struct Object_1416EA940_1;
struct Object_1416EA940_1
{
    char _unk0x00[0x228];
    Object_1416EA940* p228;                 // 0x228
};
struct Object_1416EA940
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};

extern void* g_000000014ABD76B0;   // 0x000000014ABD76B0

// 0x00000001416EA940
int sub_00000001416EA940(int nArg1, int nArg2, int nArg3)
{
    int nLocal1 = 0;
    int nLocal2 = 0x7FFFFFFF;
    for (int nLocal3 = 0; nLocal3 < 13; ++nLocal3)
    {
        int nLocal4 = ((Object_1416EA940_1*)g_000000014ABD76B0)->p228[nLocal3].n00 - nArg1;
        int nLocal5 = ((Object_1416EA940_1*)g_000000014ABD76B0)->p228[nLocal3].n01 - nArg2;
        int nLocal6 = ((Object_1416EA940_1*)g_000000014ABD76B0)->p228[nLocal3].n02 - nArg3;
        int nLocal7 = nLocal4 * nLocal4 + nLocal5 * nLocal5 + nLocal6 * nLocal6;
        if (nLocal7 < nLocal2)
        {
            nLocal1 = nLocal3;
            nLocal2 = nLocal7;
        }
    }
    return nLocal1;
}
