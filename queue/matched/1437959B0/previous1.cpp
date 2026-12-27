// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437959B0;
struct Object_1437959B0
{
    long long an00[1];                      // 0x00
    long long an08[1];                      // 0x08
};

extern long long g_0000000149AEEF88;   // 0x0000000149AEEF88
extern long long g_0000000149AEEF90;   // 0x0000000149AEEF90
void* sub_0000000143796260(unsigned long long, int);   // 0x0000000143796260

// 0x00000001437959B0
void sub_00000001437959B0(long long* pArg1, long long* pArg2, Object_1437959B0* pArg3, long long nArg4)
{
    Object_1437959B0* pLocal1 = pArg3;
    for (long long nLocal2 = 0; nLocal2 < nArg4; ++nLocal2)
    {
        long long nLocal3 = pLocal1->an00[nLocal2 << 1];
        long long nLocal4 = pLocal1->an08[nLocal2 << 1];
        nLocal3 *= g_0000000149AEEF88;
        nLocal3 = (long long)sub_0000000143796260(nLocal3, 31);
        nLocal3 *= g_0000000149AEEF90;
        *pArg1 ^= nLocal3;
        *pArg1 = (long long)sub_0000000143796260(*pArg1, 27);
        *pArg1 += *pArg2;
        *pArg1 = *pArg1 * 5 + 0x52DCE729;
        nLocal4 *= g_0000000149AEEF90;
        nLocal4 = (long long)sub_0000000143796260(nLocal4, 33);
        nLocal4 *= g_0000000149AEEF88;
        *pArg2 ^= nLocal4;
        *pArg2 = (long long)sub_0000000143796260(*pArg2, 31);
        *pArg2 += *pArg1;
        *pArg2 = *pArg2 * 5 + 0x38495AB5;
    }
}
