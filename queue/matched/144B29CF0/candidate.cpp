// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144B272D0;
struct Object_144B29CF0;
struct Object_144B29CF0_1;
struct Object_144B29CF0_2;
struct Object_144B29CF0_3;
struct Object_144B29CF0
{
    void* p00;                          // 0x00
};
struct Object_144B29CF0_1
{
    Object_144B29CF0_1() = default; Object_144B29CF0_1(int);
    unsigned long long n00;             // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char _unk0x0A;
    unsigned char n0B;                  // 0x0B
    int _unk0x0C;
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
};
struct Object_144B29CF0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2];
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
};
struct Object_144B29CF0_3
{
    unsigned char n00;                  // 0x00
};

extern char g_00000001490C49A0[];   // 0x00000001490C49A0
void sub_0000000144B272D0(Object_144B272D0*, unsigned int);   // 0x0000000144B272D0
void sub_0000000144B29930(unsigned char**);   // 0x0000000144B29930
void sub_0000000144B299F0(void*);   // 0x0000000144B299F0
unsigned char sub_0000000144B2D890(unsigned char);   // 0x0000000144B2D890
bool sub_0000000144B2DA70(unsigned char);   // 0x0000000144B2DA70
void sub_0000000144B3EF80(void*, void*);   // 0x0000000144B3EF80

// 0x0000000144B29CF0
void* sub_0000000144B29CF0(Object_144B29CF0* pArg1)
{
    if (false)
    {
        sub_0000000144B29930((unsigned char**)pArg1);
        return pArg1->p00;
    }
    sub_0000000144B299F0(pArg1);
    unsigned long long nLocal1 = (unsigned long long)pArg1->p00;
    unsigned long long tLocal2_n00;
    unsigned char tLocal2_n08;
    unsigned char tLocal2_n09;
    unsigned char tLocal2_n0B;
    unsigned int tLocal2_n10;
    unsigned int tLocal2_n14;
    tLocal2_n00 = nLocal1;
    while (sub_0000000144B2D890(((Object_144B29CF0_2*)nLocal1)->n00))
    {
        if (true && (char)((unsigned char*)((void*)nLocal1))[0] == 38)
        {
            switch (((unsigned char*)((void*)nLocal1))[1])
            {
            case 97:
                if ((char)((unsigned char*)((void*)nLocal1))[2] == 109 && (char)((unsigned char*)((void*)nLocal1))[3] == 112 && (char)((unsigned char*)((void*)nLocal1))[4] == 59)
                {
                    ((Object_144B29CF0_3*)tLocal2_n00)->n00 = 38;
                    ++tLocal2_n00;
                    nLocal1 += 5;
                    continue;
                }
                if ((char)((unsigned char*)((void*)nLocal1))[2] == 112 && (char)((unsigned char*)((void*)nLocal1))[3] == 111 && (char)((unsigned char*)((void*)nLocal1))[4] == 115 && (char)((unsigned char*)((void*)nLocal1))[5] == 59)
                {
                    ((Object_144B29CF0_3*)tLocal2_n00)->n00 = 39;
                    ++tLocal2_n00;
                    nLocal1 += 6;
                    continue;
                }
                break;
            case 113:
                if ((char)((unsigned char*)((void*)nLocal1))[2] == 117 && (char)((unsigned char*)((void*)nLocal1))[3] == 111 && (char)((unsigned char*)((void*)nLocal1))[4] == 116 && (char)((unsigned char*)((void*)nLocal1))[5] == 59)
                {
                    ((Object_144B29CF0_3*)tLocal2_n00)->n00 = 34;
                    ++tLocal2_n00;
                    nLocal1 += 6;
                    continue;
                }
                break;
            case 103:
                if ((char)((unsigned char*)((void*)nLocal1))[2] == 116 && (char)((unsigned char*)((void*)nLocal1))[3] == 59)
                {
                    ((Object_144B29CF0_3*)tLocal2_n00)->n00 = 62;
                    ++tLocal2_n00;
                    nLocal1 += 4;
                    continue;
                }
                break;
            case 108:
                if ((char)((unsigned char*)((void*)nLocal1))[2] == 116 && (char)((unsigned char*)((void*)nLocal1))[3] == 59)
                {
                    ((Object_144B29CF0_3*)tLocal2_n00)->n00 = 60;
                    ++tLocal2_n00;
                    nLocal1 += 4;
                    continue;
                }
                break;
            case 35:
                if ((char)((unsigned char*)((void*)nLocal1))[2] == 120)
                {
                    tLocal2_n10 = 0;
                    nLocal1 += 3;
                    while (true)
                    {
                        tLocal2_n08 = ((unsigned char*)g_00000001490C49A0)[(unsigned int)((Object_144B29CF0_2*)nLocal1)->n00];
                        if (tLocal2_n08 == 255)
                        {
                            break;
                        }
                        tLocal2_n10 = tLocal2_n10 * 16 + tLocal2_n08;
                        ++nLocal1;
                    }
                    sub_0000000144B272D0((Object_144B272D0*)(&tLocal2_n00), tLocal2_n10);
                }
                else
                {
                    tLocal2_n14 = 0;
                    nLocal1 += 2;
                    while (true)
                    {
                        tLocal2_n09 = ((unsigned char*)g_00000001490C49A0)[(unsigned int)((Object_144B29CF0_2*)nLocal1)->n00];
                        if (tLocal2_n09 == 255)
                        {
                            break;
                        }
                        tLocal2_n14 = tLocal2_n14 * 10 + tLocal2_n09;
                        ++nLocal1;
                    }
                    sub_0000000144B272D0((Object_144B272D0*)(&tLocal2_n00), tLocal2_n14);
                }
                if ((char)((Object_144B29CF0_2*)nLocal1)->n00 == 59)
                {
                    ++nLocal1;
                }
                else
                {
                    sub_0000000144B3EF80((void*)"expected ;", (void*)nLocal1);
#line 1688 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\include\\bgs\\common\\rapidxml\\rapidxml.hpp"
                    D2_ASSERT_TEXT(false, "0");
                }
                continue;
            }
        }
        if (false)
        {
            if (sub_0000000144B2DA70(((Object_144B29CF0_2*)nLocal1)->n00))
            {
            ((Object_144B29CF0_3*)tLocal2_n00)->n00 = 32;
            ++tLocal2_n00;
            ++nLocal1;
            while (sub_0000000144B2DA70(((Object_144B29CF0_2*)nLocal1)->n00))
            {
                ++nLocal1;
            }
            continue;
        }
        }
        tLocal2_n0B = ((Object_144B29CF0_2*)nLocal1)->n00;
        ++nLocal1;
        ((Object_144B29CF0_3*)tLocal2_n00)->n00 = tLocal2_n0B;
        ++tLocal2_n00;
    }
    pArg1->p00 = (void*)nLocal1;
    return (void*)tLocal2_n00;
}
