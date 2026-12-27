// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14350D3A0;
struct Object_14350D3A0_1;
struct Object_14350D3A0_2;
struct Object_14350D3A0_3;
struct Object_14350D3A0_4;
struct Object_14350D3A0
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned short _unk0x02;
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_14350D3A0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14350D3A0_2
{
    short n00;                          // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14350D3A0_4
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
};
struct Object_14350D3A0_3
{
    Object_14350D3A0_4 a00[2];
};

extern char g_000000014820CA30[];   // 0x000000014820CA30
extern char g_000000014820CAB0[];   // 0x000000014820CAB0
int abs(int);   // 0x0000000143AAECE0

// 0x000000014350D3A0
void* ImaAdpcmCompress(unsigned long long nArg1, unsigned int destsize, Object_14350D3A0_2* pArg3, int sourcesize, unsigned int nArg5, unsigned char bitspersample)
{
    Object_14350D3A0 header;
    header.p10 = (void*)nArg1;
    if ((unsigned long long)destsize < 2)
    {
        return (void*)2;
    }
    header.n00 = 0;
    header.n01 = (unsigned char)(bitspersample - 1);
    ((Object_14350D3A0_1*)nArg1)->n00 = *(unsigned short*)((char*)&header + 0);
    nArg1 += 2;
#line 788 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((short*)(void*)nArg1 + nArg5 >= header.p10, "(dest + channels * sizeof(short)) >= (basedest)");
#line 788 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((long long)((char*)((short*)(void*)nArg1 + nArg5) - (char*)header.p10) <= 0x7FFFFFFF, "((ptrdiff_t)((dest + channels * sizeof(short))-(basedest))) <= 0x7FFFFFFF");
    header.n08 = (unsigned int)(long long)((char*)((short*)(void*)nArg1 + nArg5) - (char*)header.p10);
    if (header.n08 > destsize)
    {
        return (void*)(unsigned long long)header.n08;
    }
    int index[] = { 44, 44 };
    unsigned int loop = 0;
    int last[2];
    for (; loop < nArg5; ++loop)
    {
        last[loop] = pArg3->n00;
        pArg3 = (Object_14350D3A0_2*)(&pArg3->n02);
        ((Object_14350D3A0_1*)nArg1)->n00 = *(unsigned short*)&last[loop];
        nArg1 += 2;
    }
    void* pLocal4;
    if ((long long)((long long)(sourcesize / 2) - (nArg1 - (long long)header.p10)) < 0)
    {
        pLocal4 = 0;
    }
    else
    {
        pLocal4 = (void*)((long long)(sourcesize / 2) - (nArg1 - (long long)header.p10));
    }
    int escapebudget = *(int*)((char*)&pLocal4 + 0);
    unsigned int channel = nArg5 - 1;
    unsigned int samples = (unsigned int)sourcesize / 2;
    loop = nArg5;
    for (; loop < samples; ++loop)
    {
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
        D2_ASSERT_TEXT((void*)(nArg1 + 2) >= header.p10, "(dest+2) >= (basedest)");
#line 814 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
        D2_ASSERT_TEXT((long long)(nArg1 + 2 - (long long)header.p10) <= 0x7FFFFFFF, "((ptrdiff_t)((dest+2)-(basedest))) <= 0x7FFFFFFF");
        header.n08 = (unsigned int)(nArg1 + 2 - (long long)header.p10);
        if (header.n08 > destsize)
        {
            return (void*)(unsigned long long)header.n08;
        }
        if (nArg5 == 2)
        {
            channel = !channel;
        }
        int val[2];
        val[channel] = pArg3->n00;
        pArg3 = (Object_14350D3A0_2*)(&pArg3->n02);
        unsigned int diff = abs(val[channel] - last[channel]);
        int sign = val[channel] < last[channel] ? 64 : 0;
        unsigned int step;
        if (diff < (step = ((int*)g_000000014820CAB0)[index[channel]]) >> bitspersample)
        {
            if (index[channel])
            {
                --index[channel];
            }
            *(unsigned char*)((char*)((void*)nArg1) + 0) = 128;
            ++nArg1;
            continue;
        }
        while (diff > step << 1 && index[channel] < 88 && escapebudget)
        {
            index[channel] += 8;
            if (index[channel] > 88)
            {
                index[channel] = 88;
            }
            step = ((int*)g_000000014820CAB0)[index[channel]];
            *(unsigned char*)((char*)((void*)nArg1) + 0) = 129;
            ++nArg1;
            --escapebudget;
        }
        header.n1C = 0;
        header.n04 = 0;
        int round = step >> header.n01;
        header.n18 = 1;
        int nLocal14;
        if ((unsigned int)(1 << bitspersample - 2) > 32)
        {
            nLocal14 = 32;
        }
        else
        {
            nLocal14 = 1 << bitspersample - 2;
        }
        int highbit = nLocal14;
        for (;;)
        {
            if (header.n04 + step <= diff)
            {
                header.n1C |= header.n18;
                header.n04 += step;
            }
            if (header.n18 == highbit)
            {
                break;
            }
            step = step >> 1;
            header.n18 <<= 1;
        }
        header.n04 += round;
        int valpred = last[channel];
        if (sign)
        {
            valpred -= header.n04;
            if (valpred < -0x8000)
            {
                valpred = -0x8000;
            }
        }
        else
        {
            valpred += header.n04;
            if (valpred > 0x7FFF)
            {
                valpred = 0x7FFF;
            }
        }
        last[channel] = valpred;
        *(unsigned char*)((char*)((void*)nArg1) + 0) = (unsigned char)(sign | header.n1C);
        ++nArg1;
        index[channel] += ((int*)g_000000014820CA30)[(unsigned int)(header.n1C & 31)];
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
#line 902 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((void*)nArg1 >= header.p10, "(dest) >= (basedest)");
#line 902 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((long long)(nArg1 - (long long)header.p10) <= 0x7FFFFFFF, "((ptrdiff_t)((dest)-(basedest))) <= 0x7FFFFFFF");
    return (void*)(nArg1 - (long long)header.p10);
}
