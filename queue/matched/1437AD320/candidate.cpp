// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437AD320;
struct Object_1437AD320_1;
struct Object_1437AD320_2;
struct Object_1437AD320
{
    unsigned long long n00;             // 0x00
};
struct Object_1437AD320_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1437AD320_2
{
    unsigned char n00;                  // 0x00
};

extern char g_000000014826FAD0[];   // 0x000000014826FAD0
void* sub_0000000142D993A0(void*);   // 0x0000000142D993A0

// 0x00000001437AD320
bool sub_00000001437AD320(void* dst_, Object_1437AD320* dstSize, void* src_, void* srcSize)
{
    unsigned long long src = (unsigned long long)src_;
    unsigned long long dst = (unsigned long long)dst_;
    if ((unsigned long long)srcSize % 4)
    {
        return false;
    }
    if ((void*)dstSize->n00 < sub_0000000142D993A0(srcSize))
    {
        return false;
    }
    void* base = (void*)dst;
    while (srcSize >= (void*)4)
    {
        unsigned int t = 0;
        if (((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)src)->n00] == 255)
        {
            return false;
        }
        int nLocal5 = ((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)src)->n00];
        ++src;
        t |= nLocal5 << 18;
        if (((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)src)->n00] == 255)
        {
            return false;
        }
        int nLocal6 = ((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)src)->n00];
        ++src;
        t |= nLocal6 << 12;
        if (((Object_1437AD320_1*)src)->n00 == 61)
        {
            if (((Object_1437AD320_1*)src)->n01 != 61)
            {
                return false;
            }
            ((Object_1437AD320_2*)dst)->n00 = (unsigned char)(t >> 16 & 255);
            ++dst;
            break;
        }
        else
        {
            if (((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)src)->n00] == 255)
            {
                return false;
            }
            int nLocal7 = ((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)src)->n00];
            ++src;
            t |= nLocal7 << 6;
            if (((Object_1437AD320_1*)src)->n00 == 61)
            {
                ((Object_1437AD320_2*)dst)->n00 = (unsigned char)(t >> 16 & 255);
                ++dst;
                ((Object_1437AD320_2*)dst)->n00 = (unsigned char)(t >> 8 & 255);
                ++dst;
                break;
            }
            else
            {
                if (((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)src)->n00] == 255)
                {
                    return false;
                }
                int nLocal8 = ((unsigned char*)g_000000014826FAD0)[((Object_1437AD320_1*)src)->n00];
                ++src;
                t |= nLocal8;
            }
        }
        ((Object_1437AD320_2*)dst)->n00 = (unsigned char)(t >> 16 & 255);
        ++dst;
        ((Object_1437AD320_2*)dst)->n00 = (unsigned char)(t >> 8 & 255);
        ++dst;
        ((Object_1437AD320_2*)dst)->n00 = (unsigned char)(t & 255);
        ++dst;
        srcSize = (char*)srcSize - 4;
    }
    dstSize->n00 = dst - (long long)base;
    return true;
}
