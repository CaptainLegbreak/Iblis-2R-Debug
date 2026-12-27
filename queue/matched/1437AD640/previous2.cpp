// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437AD640;
struct Object_1437AD640
{
    char _unk0x00[0x4];
};

extern unsigned char g_000000014826FC10[];   // 0x000000014826FC10
void* sub_00000001437ADCD0(void*);   // 0x00000001437ADCD0

// 0x00000001437AD640
bool sub_00000001437AD640(unsigned char* dst_, unsigned long long* dstSize, unsigned char* src_, Object_1437AD640* srcSize)
{
    unsigned char* src = src_;
    unsigned char* dst = dst_;
    if (*dstSize < (unsigned long long)sub_00000001437ADCD0(srcSize))
        return false;
    unsigned char* base = dst;
    while (srcSize >= (Object_1437AD640*)4)
    {
        unsigned char nLocal4 = g_000000014826FC10[(unsigned long long)(unsigned int)*src];
        ++src;
        unsigned char nLocal5 = nLocal4;
        unsigned char nLocal6 = g_000000014826FC10[(unsigned long long)(unsigned int)*src];
        ++src;
        unsigned char nLocal7 = nLocal6;
        unsigned char nLocal8 = g_000000014826FC10[(unsigned long long)(unsigned int)*src];
        ++src;
        unsigned char nLocal9 = nLocal8;
        unsigned char nLocal10 = g_000000014826FC10[(unsigned long long)(unsigned int)*src];
        ++src;
        unsigned char c3 = nLocal10;
        if (nLocal5 == 255 || nLocal7 == 255 || nLocal9 == 255 || c3 == 255)
            return false;
        unsigned int nLocal12 = nLocal5 << 18 | nLocal7 << 12 | nLocal9 << 6 | c3;
        *dst = (unsigned char)(nLocal12 >> 16 & 0xFF);
        ++dst;
        *dst = (unsigned char)(nLocal12 >> 8 & 0xFF);
        ++dst;
        *dst = (unsigned char)(nLocal12 & 0xFF);
        ++dst;
        --srcSize;
    }
    if (srcSize == (Object_1437AD640*)1)
        return false;
    if (srcSize >= (Object_1437AD640*)2)
    {
        unsigned char nLocal13 = g_000000014826FC10[(unsigned long long)(unsigned int)*src];
        ++src;
        unsigned char nLocal14 = nLocal13;
        unsigned char nLocal15 = g_000000014826FC10[(unsigned long long)(unsigned int)*src];
        ++src;
        unsigned char nLocal16 = nLocal15;
        int nLocal17;
        if (srcSize == (Object_1437AD640*)3)
        {
            nLocal17 = g_000000014826FC10[(unsigned long long)(unsigned int)*src];
            ++src;
        }
        else
            nLocal17 = 0;
        unsigned char nLocal18 = (unsigned char)nLocal17;
        if (nLocal14 == 255 || nLocal16 == 255 || nLocal18 == 255)
            return false;
        unsigned int nLocal19 = nLocal14 << 18 | nLocal16 << 12 | nLocal18 << 6;
        *dst = (unsigned char)(nLocal19 >> 16 & 0xFF);
        ++dst;
        if (srcSize == (Object_1437AD640*)3)
        {
            *dst = (unsigned char)(nLocal19 >> 8 & 0xFF);
            ++dst;
        }
    }
    *dstSize = (long long)dst - (long long)base;
    return true;
}
