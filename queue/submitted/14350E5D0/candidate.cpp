// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14350E5D0;
struct Object_14350E5D0_1;
struct Object_14350E5D0_2;
struct Object_14350E5D0_3;
struct Object_14350E5D0_4;
struct Object_14350E5D0_5;
struct Object_14350E5D0_6;
struct Object_14350E5D0_7;
struct Object_14350E5D0_8;
struct Object_14350E5D0_9;
struct Object_14350E5D0_10;
struct Object_14350E5D0_11;
struct Object_14350E5D0_12;
struct Object_14350E5D0_13;
struct Object_14350E5D0_14;
struct Object_14350E5D0_15;
struct Object_14350E5D0
{
    unsigned int n00;                   // 0x00
};
struct Object_14350E5D0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};
struct Object_14350E5D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14350E5D0_3
{
};
struct Object_14350E5D0_4
{
};
struct Object_14350E5D0_5
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7E];
    unsigned char n9F;                  // 0x9F
};
struct Object_14350E5D0_6
{
};
struct Object_14350E5D0_7
{
};
struct Object_14350E5D0_8
{
};
struct Object_14350E5D0_9
{
};
struct Object_14350E5D0_10
{
};
struct Object_14350E5D0_11
{
};
struct Object_14350E5D0_12
{
};
struct Object_14350E5D0_13
{
};
struct Object_14350E5D0_14
{
    unsigned char n00;                  // 0x00
};
struct Object_14350E5D0_15
{
    void* _unk0x00[2];
};

void* sub_0000000143511100(void*, void*);   // 0x0000000143511100
void* sub_00000001435111C0(void*, void*);   // 0x00000001435111C0
void* sub_0000000143511220(void*, void*);   // 0x0000000143511220
void* sub_0000000143511400(void*, void*);   // 0x0000000143511400
void* sub_00000001435114F0(void*, void*);   // 0x00000001435114F0
void sub_0000000143511C20(void*);   // 0x0000000143511C20
void sub_0000000143511EF0(void*);   // 0x0000000143511EF0
void sub_0000000143512070(void*);   // 0x0000000143512070
void sub_0000000143512260(void*);   // 0x0000000143512260
void sub_0000000143512640(void*);   // 0x0000000143512640
void sub_0000000143512980(void*);   // 0x0000000143512980
void sub_0000000143512D00(void*);   // 0x0000000143512D00
void sub_0000000143513190(void*);   // 0x0000000143513190
void sub_0000000143513380(void*);   // 0x0000000143513380
void sub_0000000143513760(void*);   // 0x0000000143513760
void sub_0000000143513A40(void*);   // 0x0000000143513A40
void sub_0000000143513E40(void*);   // 0x0000000143513E40
void sub_00000001435143F0(void*);   // 0x00000001435143F0
void sub_0000000143514640(void*);   // 0x0000000143514640
void sub_0000000143514780(void*);   // 0x0000000143514780
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014350E5D0
int sub_000000014350E5D0(void* pArg1, Object_14350E5D0* pArg2, void* pArg3, unsigned int nArg4)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1;
    void* pLocal2 = (void*)(nLocal1 + (unsigned long long)pArg2->n00);
    Object_14350E5D0_5* pLocal3 = (Object_14350E5D0_5*)pArg3;
    void* pLocal4 = &((char*)pLocal3)[nArg4];
    void* pLocal5 = (char*)pLocal4 - 32;
    if ((void*)(nLocal1 + 4) >= pLocal2)
    {
        return 0;
    }
    ((Object_14350E5D0_1*)nLocal1)->n00 = (unsigned char)(nArg4 >> 24 & 255);
    ++nLocal1;
    ((Object_14350E5D0_1*)nLocal1)->n00 = (unsigned char)(nArg4 >> 16 & 255);
    ++nLocal1;
    ((Object_14350E5D0_1*)nLocal1)->n00 = (unsigned char)(nArg4 >> 8 & 255);
    ++nLocal1;
    ((Object_14350E5D0_1*)nLocal1)->n00 = (unsigned char)(nArg4 & 255);
    ++nLocal1;
    while (pLocal3 < pLocal5)
    {
        unsigned long long nLocal6 = (unsigned long long)pLocal3;
        int nLocal7 = 0;
        unsigned long long nLocal8 = (unsigned long long)pLocal3;
        for (; (void*)nLocal8 < pLocal4; ++nLocal8)
        {
            if (!((Object_14350E5D0_2*)nLocal8)->n00)
            {
                ++nLocal7;
            }
            else
            {
                if (nLocal7 >= 32)
                {
                    break;
                }
                nLocal6 = nLocal8 + 1;
                nLocal7 = 0;
            }
        }
#line 1532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
        D2_ASSERT_TEXT((void*)nLocal6 >= pLocal3, "(dataEnds) >= (source)");
#line 1532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
        D2_ASSERT_TEXT((long long)(nLocal6 - (long long)pLocal3) <= 0x7FFFFFFF, "((ptrdiff_t)((dataEnds)-(source))) <= 0x7FFFFFFF");
        unsigned int nLocal9 = (unsigned int)(nLocal6 - (long long)pLocal3);
        if (nLocal9 > 0)
        {
            while (nLocal9 > 191)
            {
                if (true)
                {
                }
                else
                {
                    Object_14350E5D0_3 tLocal10 = {};
                    sub_0000000143513190(&tLocal10);
                }
                if (true)
                {
                }
                else
                {
                    Object_14350E5D0_4 tLocal11 = {};
                    sub_0000000143511EF0(&tLocal11);
                }
                if ((void*)(nLocal1 + 160) >= pLocal2)
                {
                    return 0;
                }
                ((Object_14350E5D0_1*)nLocal1)->n00 = 255;
                ++nLocal1;
                memcpy((void*)nLocal1, pLocal3, 159);
                nLocal1 += 159;
                pLocal3 = (Object_14350E5D0_5*)(&pLocal3->n9F);
                nLocal9 -= 159;
            }
            if (nLocal9 > 159)
            {
                if (true)
                {
                }
                else
                {
                    Object_14350E5D0_6 tLocal12 = {};
                    sub_0000000143512260(&tLocal12);
                }
                if (true)
                {
                }
                else
                {
                    Object_14350E5D0_7 tLocal13 = {};
                    sub_0000000143514640(&tLocal13);
                }
                if ((void*)(nLocal1 + 33) >= pLocal2)
                {
                    return 0;
                }
                ((Object_14350E5D0_1*)nLocal1)->n00 = 128;
                ++nLocal1;
                memcpy((void*)nLocal1, pLocal3, 32);
                nLocal1 += 32;
                pLocal3 = (Object_14350E5D0_5*)(&pLocal3->n20);
                nLocal9 -= 32;
            }
            if (nLocal9 >= 32)
            {
                if (nLocal9 >= 32)
                {
                }
                else
                {
                    void* pLocal14;
                    sub_0000000143512980(sub_0000000143511220(&pLocal14, &nLocal9));
                }
                if (nLocal9 <= 159)
                {
                }
                else
                {
                    void* pLocal15;
                    sub_0000000143511C20(sub_0000000143511100(&pLocal15, &nLocal9));
                }
                if ((char*)(void*)nLocal1 + nLocal9 + 1 >= pLocal2)
                {
                    return 0;
                }
                ((Object_14350E5D0_1*)nLocal1)->n00 = (unsigned char)(nLocal9 - 32 | 128);
                ++nLocal1;
                memcpy((void*)nLocal1, pLocal3, (unsigned long long)nLocal9);
                nLocal1 += (unsigned long long)nLocal9;
                pLocal3 = (Object_14350E5D0_5*)(&((char*)pLocal3)[nLocal9]);
                nLocal9 = 0;
            }
            else
            {
                if (true)
                {
                }
                else
                {
                    Object_14350E5D0_8 tLocal16 = {};
                    sub_0000000143513E40(&tLocal16);
                }
                if (true)
                {
                }
                else
                {
                    Object_14350E5D0_9 tLocal17 = {};
                    sub_0000000143512D00(&tLocal17);
                }
                if ((void*)(nLocal1 + 33) >= pLocal2)
                {
                    return 0;
                }
                ((Object_14350E5D0_1*)nLocal1)->n00 = 128;
                ++nLocal1;
                memcpy((void*)nLocal1, pLocal3, 32);
                nLocal1 += 32;
                pLocal3 = (Object_14350E5D0_5*)(&pLocal3->n20);
                nLocal7 -= 32 - nLocal9;
            }
        }
        while (nLocal7 > 191)
        {
            if (true)
            {
            }
            else
            {
                Object_14350E5D0_10 tLocal18 = {};
                sub_0000000143513380(&tLocal18);
            }
            if (true)
            {
            }
            else
            {
                Object_14350E5D0_11 tLocal19 = {};
                sub_0000000143512070(&tLocal19);
            }
            if ((void*)(nLocal1 + 1) >= pLocal2)
            {
                return 0;
            }
            ((Object_14350E5D0_1*)nLocal1)->n00 = 127;
            ++nLocal1;
            pLocal3 = (Object_14350E5D0_5*)(&pLocal3->n9F);
            nLocal7 -= 159;
        }
        if (nLocal7 > 159)
        {
            if (true)
            {
            }
            else
            {
                Object_14350E5D0_12 tLocal20 = {};
                sub_0000000143513760(&tLocal20);
            }
            if (true)
            {
            }
            else
            {
                Object_14350E5D0_13 tLocal21 = {};
                sub_0000000143514780(&tLocal21);
            }
            if ((void*)(nLocal1 + 1) >= pLocal2)
            {
                return 0;
            }
            ((Object_14350E5D0_1*)nLocal1)->n00 = 0;
            ++nLocal1;
            pLocal3 = (Object_14350E5D0_5*)(&pLocal3->n20);
            nLocal7 -= 32;
        }
        if (nLocal7 >= 32)
        {
            if (nLocal7 >= 32)
            {
            }
            else
            {
                void* pLocal22;
                sub_0000000143512640(sub_00000001435111C0(&pLocal22, &nLocal7));
            }
            if (nLocal7 <= 159)
            {
            }
            else
            {
                void* pLocal23;
                sub_0000000143513A40(sub_0000000143511400(&pLocal23, &nLocal7));
            }
            if ((void*)(nLocal1 + 1) >= pLocal2)
            {
                return 0;
            }
            ((Object_14350E5D0_1*)nLocal1)->n00 = (unsigned char)(nLocal7 - 32);
            ++nLocal1;
            pLocal3 = (Object_14350E5D0_5*)(&((char*)pLocal3)[nLocal7]);
            nLocal7 = 0;
        }
    }
    if (pLocal3 < pLocal4)
    {
        unsigned char nLocal24 = 0;
        unsigned long long nLocal25 = (unsigned long long)pLocal3;
        while ((void*)nLocal25 < pLocal4)
        {
            int nLocal26 = ((Object_14350E5D0_14*)nLocal25)->n00;
            ++nLocal25;
            if (nLocal26)
            {
                nLocal24 = 1;
                break;
            }
        }
        if (nLocal24)
        {
#line 1606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT(pLocal4 >= pLocal3, "(sourceEnd) >= (source)");
#line 1606 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
            D2_ASSERT_TEXT((long long)((char*)pLocal4 - (char*)pLocal3) <= 0x7FFFFFFF, "((ptrdiff_t)((sourceEnd)-(source))) <= 0x7FFFFFFF");
            unsigned int nLocal27 = (unsigned int)(long long)((char*)pLocal4 - (char*)pLocal3);
            if ((char*)(void*)nLocal1 + nLocal27 + 1 >= pLocal2)
            {
                return 0;
            }
            ((Object_14350E5D0_1*)nLocal1)->n00 = 128;
            ++nLocal1;
            memcpy((void*)nLocal1, pLocal3, (unsigned long long)nLocal27);
            nLocal1 += (unsigned long long)nLocal27;
            pLocal3 = (Object_14350E5D0_5*)(&((char*)pLocal3)[nLocal27]);
        }
        else
        {
            if ((void*)(nLocal1 + 1) >= pLocal2)
            {
                return 0;
            }
            ((Object_14350E5D0_1*)nLocal1)->n00 = 0;
            ++nLocal1;
        }
    }
#line 1621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((void*)nLocal1 >= pArg1, "(dest) >= ((BYTE*)destV)");
#line 1621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Archive\\src\\MPQ\\SComp.cpp"
    D2_ASSERT_TEXT((long long)(nLocal1 - (long long)pArg1) <= 0x7FFFFFFF, "((ptrdiff_t)((dest)-((BYTE*)destV))) <= 0x7FFFFFFF");
    unsigned int nLocal28 = (unsigned int)(nLocal1 - (long long)pArg1);
    if (nLocal28 < pArg2->n00)
    {
    }
    else
    {
        Object_14350E5D0_15 tLocal29;
        sub_00000001435143F0(sub_00000001435114F0(&tLocal29, &nLocal28));
    }
    pArg2->n00 = nLocal28;
    return 1;
}
