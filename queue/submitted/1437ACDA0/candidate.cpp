// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437ACDA0;
struct Object_1437ADCA0;
struct Object_1437ACDA0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
};
struct Object_1437ADCA0
{
    char _unk0x00[0x3];
};

extern unsigned char g_000000014826FA30[];   // 0x000000014826FA30
void* sub_00000001437ADCA0(Object_1437ADCA0*);   // 0x00000001437ADCA0

// 0x00000001437ACDA0
bool sub_00000001437ACDA0(unsigned char* dst, unsigned long long* dstSize, Object_1437ACDA0* src_, Object_1437ADCA0* srcSize)
{
    if (*dstSize < (unsigned long long)sub_00000001437ADCA0(srcSize))
        return false;
    unsigned char* base = dst;
    Object_1437ACDA0* pLocal2 = src_;
    while (srcSize >= (Object_1437ADCA0*)3)
    {
        unsigned int nLocal3 = pLocal2->n00 << 16 | pLocal2->n01 << 8 | pLocal2->n02;
        *dst = g_000000014826FA30[(unsigned long long)(nLocal3 >> 18 & 0x3F)];
        ++dst;
        *dst = g_000000014826FA30[(unsigned long long)(nLocal3 >> 12 & 0x3F)];
        ++dst;
        *dst = g_000000014826FA30[(unsigned long long)(nLocal3 >> 6 & 0x3F)];
        ++dst;
        *dst = g_000000014826FA30[(unsigned long long)(nLocal3 & 0x3F)];
        ++dst;
        ++pLocal2;
        --srcSize;
    }
    unsigned int nLocal4;
    unsigned int nLocal5;
    switch ((unsigned long long)srcSize)
    {
    case 1:
        nLocal4 = pLocal2->n00 << 16;
        *dst = g_000000014826FA30[(unsigned long long)(nLocal4 >> 18 & 0x3F)];
        ++dst;
        *dst = g_000000014826FA30[(unsigned long long)(nLocal4 >> 12 & 0x3F)];
        ++dst;
        *dst = 61;
        ++dst;
        *dst = 61;
        ++dst;
        break;
    case 2:
        nLocal5 = pLocal2->n00 << 16 | pLocal2->n01 << 8;
        *dst = g_000000014826FA30[(unsigned long long)(nLocal5 >> 18 & 0x3F)];
        ++dst;
        *dst = g_000000014826FA30[(unsigned long long)(nLocal5 >> 12 & 0x3F)];
        ++dst;
        *dst = g_000000014826FA30[(unsigned long long)(nLocal5 >> 6 & 0x3F)];
        ++dst;
        *dst = 61;
        ++dst;
    }
    *dstSize = (long long)dst - (long long)base;
    return true;
}
