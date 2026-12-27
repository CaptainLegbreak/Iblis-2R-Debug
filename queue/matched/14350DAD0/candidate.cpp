// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14350DAD0;
struct Object_14350DAD0_1;
struct Object_14350DAD0_2;
struct Object_14350DAD0_3;
struct Object_14350DAD0_4;
struct Object_14350DAD0
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14350DAD0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14350DAD0_3
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_14350DAD0_2
{
    union
    {
        struct
        {
    Object_14350DAD0_3 a00[2];
        };
        void* _p;
    };
};
struct Object_14350DAD0_4
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

extern char g_000000014820CA30[];   // 0x000000014820CA30
extern char g_000000014820CAB0[];   // 0x000000014820CAB0

// 0x000000014350DAD0
int ImaAdpcmDecompress(Object_14350DAD0_1* pArg1, unsigned int destsize, unsigned long long nArg3, unsigned int sourcesize, unsigned int channels)
{
    void* pLocal1 = pArg1;
    void* endsource = (void*)(nArg3 + (unsigned long long)sourcesize);
    Object_14350DAD0_4* header = (Object_14350DAD0_4*)nArg3;
    nArg3 += 2;
    int index[] = { 44, 44 };
    unsigned int loop = 0;
    Object_14350DAD0_2 last;
    for (; loop < channels; ++loop)
    {
        ((int*)((char*)&last + 0))[loop] = ((Object_14350DAD0*)nArg3)->n00;
        nArg3 += 2;
        if ((unsigned long long)destsize < 2)
        {
#line 948 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT(pArg1 >= pLocal1, "((LPBYTE)dest) >= ((LPBYTE)basedest)");
#line 948 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT((long long)((char*)pArg1 - (char*)pLocal1) <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)dest)-((LPBYTE)basedest))) <= 0x7FFFFFFF");
            return (int)((char*)pArg1 - (char*)pLocal1);
        }
        pArg1->n00 = last.a00[loop].n00;
        pArg1 = (Object_14350DAD0_1*)(&pArg1->n02);
        destsize = (unsigned int)((unsigned long long)destsize - 2);
    }
    unsigned int channel = channels - 1;
    while ((void*)nArg3 < endsource)
    {
        if (channels == 2)
        {
            channel = !channel;
        }
        unsigned char nLocal7 = *(unsigned char*)((char*)((void*)nArg3) + 0);
        ++nArg3;
        if (nLocal7 & 128)
        {
            int nextsample = 1;
            switch (nLocal7 & 127)
            {
            case 0:
                if (index[channel])
                {
                    --index[channel];
                }
                if ((unsigned long long)destsize < 2)
                {
#line 970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
                    D2_ASSERT_TEXT(pArg1 >= pLocal1, "((LPBYTE)dest) >= ((LPBYTE)basedest)");
#line 970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
                    D2_ASSERT_TEXT((long long)((char*)pArg1 - (char*)pLocal1) <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)dest)-((LPBYTE)basedest))) <= 0x7FFFFFFF");
                    return (int)((char*)pArg1 - (char*)pLocal1);
                }
                pArg1->n00 = last.a00[channel].n00;
                pArg1 = (Object_14350DAD0_1*)(&pArg1->n02);
                destsize = (unsigned int)((unsigned long long)destsize - 2);
                break;
            case 1:
            {
                index[channel] += 8;
                if (index[channel] > 88)
                {
                    index[channel] = 88;
                }
                nextsample = 0;
                break;
            }
            case 2:
            {
                index[channel] -= 8;
                if (index[channel] < 0)
                {
                    index[channel] = 0;
                }
                nextsample = 0;
            }
            }
            if (!nextsample && channels == 2)
            {
                channel = !channel;
            }
            continue;
        }
        unsigned int step = ((int*)g_000000014820CAB0)[index[channel]];
        int scaled = step >> header->n01;
        if (nLocal7 & 1)
        {
            scaled += step;
        }
        if (nLocal7 & 2)
        {
            scaled += step / 2;
        }
        if (nLocal7 & 4)
        {
            scaled += step / 4;
        }
        if (nLocal7 & 8)
        {
            scaled += step / 8;
        }
        if (nLocal7 & 16)
        {
            scaled += step / 16;
        }
        if (nLocal7 & 32)
        {
            scaled += step / 32;
        }
        ((int*)((char*)&last + 0))[channel] = nLocal7 & 64 ? (((int*)((char*)&last + 0))[channel] - scaled > -0x8000 ? ((int*)((char*)&last + 0))[channel] - scaled : -0x8000) : (((int*)((char*)&last + 0))[channel] + scaled < 0x7FFF ? ((int*)((char*)&last + 0))[channel] + scaled : 0x7FFF);
        if ((unsigned long long)destsize < 2)
        {
#line 1011 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT(pArg1 >= pLocal1, "((LPBYTE)dest) >= ((LPBYTE)basedest)");
#line 1011 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT((long long)((char*)pArg1 - (char*)pLocal1) <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)dest)-((LPBYTE)basedest))) <= 0x7FFFFFFF");
            return (int)((char*)pArg1 - (char*)pLocal1);
        }
        pArg1->n00 = last.a00[channel].n00;
        pArg1 = (Object_14350DAD0_1*)(&pArg1->n02);
        destsize = (unsigned int)((unsigned long long)destsize - 2);
        index[channel] += ((int*)g_000000014820CA30)[nLocal7 & 31];
        if (index[channel] < 0)
        {
            index[channel] = 0;
        }
        else
        {
            if (index[channel] > 88)
            {
                index[channel] = 88;
            }
        }
    }
#line 1023 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT(pArg1 >= pLocal1, "((LPBYTE)dest) >= ((LPBYTE)basedest)");
#line 1023 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((long long)((char*)pArg1 - (char*)pLocal1) <= 0x7FFFFFFF, "((ptrdiff_t)(((LPBYTE)dest)-((LPBYTE)basedest))) <= 0x7FFFFFFF");
    return (int)((char*)pArg1 - (char*)pLocal1);
}
