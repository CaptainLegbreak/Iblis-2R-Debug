// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143776E70;
struct Object_143776E70_1;
struct Object_143776E70
{
    unsigned char n00;                  // 0x00
};
struct Object_143776E70_1
{
    unsigned char n00;                  // 0x00
};

bool bcToHexChar(int, unsigned char);   // 0x0000000143776E00
// iblis: differs the types here are placeholders, and the code is the same

namespace cas { long long ToHexString(void* dst, unsigned long long dstLen, void* src, unsigned long long srcLen); }

// 0x0000000143776E70
long long cas::ToHexString(void* dst, unsigned long long dstLen, void* src, unsigned long long srcLen)
{
    long long expectedLen = srcLen << 1;
    if (!dst || !dstLen)
    {
        return expectedLen;
    }
    unsigned long long p = (unsigned long long)dst;
    void* dstEnd = (char*)dst + dstLen + -1;
    unsigned long long i = 0;
    for (; (void*)p < dstEnd && i < srcLen; ++i)
    {
        if ((long long)((char*)dstEnd - p) < 2)
        {
            break;
        }
        ((Object_143776E70*)p)->n00 = (unsigned char)bcToHexChar((((Object_143776E70_1*)((char*)src + i))->n00 & 240) >> 4, 0);
        ++p;
        ((Object_143776E70*)p)->n00 = (unsigned char)bcToHexChar(((Object_143776E70_1*)((char*)src + i))->n00 & 15, 0);
        ++p;
    }
    if ((void*)p != (char*)dst + expectedLen)
    {
        ((unsigned char*)dst)[0] = 0;
    }
    else
    {
        ((Object_143776E70*)p)->n00 = 0;
    }
    return expectedLen;
}
