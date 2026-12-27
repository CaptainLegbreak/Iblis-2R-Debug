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
void sub_00000001437959B0(long long* h1, long long* h2, Object_1437959B0* data, long long nblocks)
{
    Object_1437959B0* blocks = data;
    for (long long i = 0; i < nblocks; ++i)
    {
        long long k1 = blocks->an00[i << 1];
        long long k2 = blocks->an08[i << 1];
        k1 *= g_0000000149AEEF88;
        k1 = (long long)sub_0000000143796260(k1, 31);
        k1 *= g_0000000149AEEF90;
        *h1 ^= k1;
        *h1 = (long long)sub_0000000143796260(*h1, 27);
        *h1 += *h2;
        *h1 = *h1 * 5 + 0x52DCE729;
        k2 *= g_0000000149AEEF90;
        k2 = (long long)sub_0000000143796260(k2, 33);
        k2 *= g_0000000149AEEF88;
        *h2 ^= k2;
        *h2 = (long long)sub_0000000143796260(*h2, 31);
        *h2 += *h1;
        *h2 = *h2 * 5 + 0x38495AB5;
    }
}
