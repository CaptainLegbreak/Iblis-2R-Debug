// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

extern "C" __declspec(dllimport) void __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
struct Object_143793B80;
struct Object_143793B80_1;
struct Object_143793B80_2;
struct Object_143793B80
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143793B80_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143793B80_2
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000143793B80
void sub_0000000143793B80(Object_143793B80_1* dst, void* dstLen, void* arr)
{
    void* wideArg = _alloca((long long)dstLen << 1);
    Object_143793B80* p = (Object_143793B80*)arr;
    for (; p->p00; p = (Object_143793B80*)(&p->n08))
    {
        if (p != arr)
        {
            dst->n00 = 32;
            dst = (Object_143793B80_1*)(&dst->n02);
        }
        dst->n00 = 34;
        dst = (Object_143793B80_1*)(&dst->n02);
        MultiByteToWideChar(0xFDE9, 0, p->p00, -1, wideArg, *(int*)&dstLen);
        int consecutiveSlashes = 0;
        Object_143793B80_2* c = (Object_143793B80_2*)wideArg;
        for (; c->n00; c = (Object_143793B80_2*)(&c->n02))
        {
            if (c->n00 == 34)
            {
                consecutiveSlashes += 2;
                while ((--consecutiveSlashes, consecutiveSlashes))
                {
                    dst->n00 = 92;
                    dst = (Object_143793B80_1*)(&dst->n02);
                }
            }
            else
            {
                if (c->n00 == 92)
                {
                    ++consecutiveSlashes;
                }
                else
                {
                    consecutiveSlashes = 0;
                }
            }
            dst->n00 = c->n00;
            dst = (Object_143793B80_1*)(&dst->n02);
        }
        int nLocal5;
        while ((nLocal5 = consecutiveSlashes, --consecutiveSlashes, nLocal5))
        {
            dst->n00 = 92;
            dst = (Object_143793B80_1*)(&dst->n02);
        }
        dst->n00 = 34;
        dst = (Object_143793B80_1*)(&dst->n02);
    }
    dst->n00 = 0;
}
