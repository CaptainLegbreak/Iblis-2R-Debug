// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143642170_1;
struct Object_143645160;
struct Object_143645160_1;
struct Object_14363F880;
struct Object_14363F880_1;
struct Object_14363F880_2;
struct Object_14363F880_3;
struct Object_14363F880_4;
struct Object_14363F880_5;
struct Object_14363F880_6;
struct Object_14363F880_7;
struct Object_14363F880_8;
struct Object_14363F880_9;
struct Object_14363F880_10;
struct Object_14363F880_11;
struct Object_14363F880_12;
struct Object_14363F880_13;
struct Object_14363F880_14;
struct Object_14363F880_15;
struct Object_14363F880_16;
struct Object_14363F880_17;
struct Object_14363F880_18;
struct Object_14363F880_19;
struct Object_14363F880_20;
struct Object_14363F880_21;
struct Object_14363F880
{
    void* p00;                          // 0x00
    char _unk0x08[0x50];
    void* p58;                          // 0x58
    unsigned int n60;                   // 0x60
    char _unk0x64[0x4];
    void* p68;                          // 0x68
    unsigned int n70;                   // 0x70
};
struct Object_14363F880_1
{
    char _unk0x00[0x12];
};
struct Object_14363F880_2
{
    void* _unk0x00[3];
};
struct Object_14363F880_3
{
    void* _unk0x00[2];
};
struct Object_14363F880_4
{
    long long _unk0x00[3];
};
struct Object_14363F880_5
{
    long long _unk0x00[64];
};
struct Object_14363F880_6
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14363F880_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14363F880_8
{
    void* _unk0x00[3];
};
struct Object_14363F880_9
{
    void* _unk0x00[3];
};
struct Object_14363F880_10
{
    long long _unk0x00[4];
};
struct Object_14363F880_11
{
    char _unk0x00[0x13];
    unsigned char n13;                  // 0x13
};
struct Object_14363F880_12
{
    char _unk0x00[0x9];
};
#pragma pack(push, 1)
struct Object_14363F880_13
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x4];
    int n0E;                            // 0x0E
    unsigned char n12;                  // 0x12
};
#pragma pack(pop)
struct Object_14363F880_14
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
    int n18;                            // 0x18
};
struct Object_14363F880_15
{
    unsigned char n00;                  // 0x00
};
struct Object_14363F880_16
{
    unsigned char n00;                  // 0x00
};
struct Object_14363F880_17
{
};
struct Object_14363F880_18
{
    unsigned char n00;                  // 0x00
};
struct Object_14363F880_19
{
    Object_14363F880_18* p00;           // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_14363F880_20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x12];
    unsigned char n13;                  // 0x13
};
struct Object_14363F880_21
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x11];
    unsigned char n12;                  // 0x12
};

void Write40_140AF7BB0(unsigned char*, unsigned long long);   // 0x0000000143620160
void* sub_0000000143642120(void*, void*);   // 0x0000000143642120
void* sub_0000000143642170(Object_143642170_1*, void*);   // 0x0000000143642170
// iblis: differs the result is used here
void sub_0000000143643080(void*, void*, unsigned char);   // 0x0000000143643080
void sub_0000000143643210(void*, void*);   // 0x0000000143643210
void sub_0000000143643250(void*, void*);   // 0x0000000143643250
void sub_0000000143643430(void*, void*, unsigned char);   // 0x0000000143643430
void* sub_0000000143643540(void*, void*, void*);   // 0x0000000143643540
void* sub_0000000143643580(void*, void*, void*);   // 0x0000000143643580
void sub_0000000143643850(void*);   // 0x0000000143643850
void sub_0000000143643890(void*);   // 0x0000000143643890
bool sub_0000000143643930(void*, void*);   // 0x0000000143643930
bool sub_0000000143645050(void*, void*, void*, unsigned char, unsigned char);   // 0x0000000143645050
int sub_0000000143645160(Object_143645160*, Object_143645160_1*);   // 0x0000000143645160

// 0x000000014363F880
int sub_000000014363F880(Object_14363F880* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5)
{
#line 1404 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
    D2_ASSERT_TEXT(pArg1->p58, "m_sortedRecords");
    if (!pArg2)
    {
        return 10;
    }
    Object_14363F880_21* pLocal1 = (Object_14363F880_21*)pArg1->p58;
    void* pLocal2 = &((Object_14363F880_1*)pLocal1)[pArg1->n60];
    unsigned int nLocal3 = pArg1->n70 * 21;
    void* pLocal4 = pArg1->p00;
    void* pLocal5 = sub_0000000143642120(pLocal4, (void*)(unsigned long long)nLocal3);
    Object_14363F880_3 tLocal7;
    Object_14363F880_2 tLocal6;
    sub_0000000143643250(&tLocal6, sub_0000000143643580(&tLocal7, pArg1, &pLocal5));
    Object_14363F880_19* pLocal8 = (Object_14363F880_19*)pLocal5;
    Object_14363F880_7* pLocal9 = (Object_14363F880_7*)pLocal8;
    void* pLocal10 = pArg1->p68;
    unsigned char nLocal11 = 0;
    unsigned int nLocal12 = 0;
    for (; nLocal12 < pArg1->n70; ++nLocal12)
    {
        unsigned int nLocal13 = 0;
        for (; nLocal13 < 21; ++nLocal13)
        {
            Object_14363F880_6* pLocal14 = (Object_14363F880_6*)((Object_14363F880_4*)(&((Object_14363F880_5*)pLocal10)[nLocal12]) + nLocal13);
            if (!pLocal14->n00)
            {
                nLocal11 = 1;
                break;
            }
            pLocal9->p00 = &pLocal14->n04;
            pLocal9 = (Object_14363F880_7*)(&pLocal9->n08);
        }
        if (nLocal11)
        {
            break;
        }
    }
    void* pLocal15 = 0;
    Object_14363F880_9 tLocal17;
    Object_14363F880_8 tLocal16;
    sub_0000000143643210(&tLocal16, sub_0000000143643540(&tLocal17, pArg1, &pLocal15));
    if (nArg5 > 0)
    {
        void* pLocal18 = pArg1->p00;
        pLocal15 = sub_0000000143642170((Object_143642170_1*)pLocal18, (void*)(unsigned long long)nArg5);
    }
    Object_14363F880_20* pLocal19 = (Object_14363F880_20*)pLocal15;
    Object_14363F880_11* pLocal20 = (Object_14363F880_11*)pLocal15;
    unsigned int nLocal21 = 0;
    for (; nLocal21 < nArg5; ++nLocal21)
    {
        Object_14363F880_14* pLocal22 = (Object_14363F880_14*)(&((Object_14363F880_10*)pArg4)[nLocal21]);
        void* pLocal23 = pLocal20;
        pLocal20 = (Object_14363F880_11*)(&pLocal20->n13);
        Object_14363F880_13* pLocal24 = (Object_14363F880_13*)pLocal23;
        *(Object_14363F880_12*)pLocal24 = *(Object_14363F880_12*)pLocal22;
        pLocal24->n12 = 2;
        Write40_140AF7BB0(&pLocal24->n09, pLocal22->n10);
        pLocal24->n0E = pLocal22->n18;
    }
    Object_14363F880_15 tLocal25 = {};
    sub_0000000143643430(pLocal19, pLocal20, tLocal25.n00);
    Object_14363F880_16 tLocal26 = {};
    sub_0000000143643080(pLocal8, pLocal9, tLocal26.n00);
    unsigned char nLocal27 = 1;
    Object_14363F880_17 tLocal28 = {};
    for (;;)
    {
        if (pLocal1 == pLocal2)
        {
            if ((void*)pLocal8 == pLocal9)
            {
                if ((void*)pLocal19 == pLocal20)
                {
                    break;
                }
                nLocal27 = 4;
            }
            else
            {
                if ((void*)pLocal19 != pLocal20)
                {
                    nLocal27 = (unsigned char)sub_0000000143645050(&tLocal28, &pLocal8->p00->n00, &pLocal19->n00, 2, 4);
                }
                else
                {
                    nLocal27 = 2;
                }
            }
        }
        else
        {
            if ((void*)pLocal8 == pLocal9)
            {
#line 1532 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
                D2_ASSERT_TEXT(pLocal1 != pLocal2, "recordsIter != recordsEnd");
                if ((void*)pLocal19 != pLocal20)
                {
                    nLocal27 = (unsigned char)sub_0000000143645050(&tLocal28, &pLocal1->n00, &pLocal19->n00, 1, 4);
                }
                else
                {
                    nLocal27 = 1;
                }
            }
            else
            {
                if ((void*)pLocal19 == pLocal20)
                {
#line 1540 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
                    D2_ASSERT_TEXT(pLocal1 != pLocal2, "recordsIter != recordsEnd");
#line 1541 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\key_mapping_table.cpp"
                    D2_ASSERT_TEXT((void*)pLocal8 != pLocal9, "updateIter != updateEnd");
                    nLocal27 = (unsigned char)sub_0000000143645050(&tLocal28, &pLocal1->n00, &pLocal8->p00->n00, 1, 2);
                }
                else
                {
                    void* pLocal29 = pLocal1;
                    void* pLocal30 = pLocal8->p00;
                    void* pLocal31 = pLocal19;
                    int nLocal32 = sub_0000000143645160((Object_143645160*)pLocal29, (Object_143645160_1*)pLocal30);
                    if (nLocal32 < 0)
                    {
                        nLocal27 = (unsigned char)sub_0000000143645050(&tLocal28, pLocal29, pLocal31, 1, 4);
                    }
                    else
                    {
                        if (nLocal32 > 0)
                        {
                            nLocal27 = (unsigned char)sub_0000000143645050(&tLocal28, pLocal30, pLocal31, 2, 4);
                        }
                        else
                        {
                            nLocal27 = (unsigned char)sub_0000000143645050(&tLocal28, pLocal29, pLocal31, 3, 4);
                        }
                    }
                }
            }
        }
        void* pLocal33;
        if (nLocal27 & 1)
        {
            pLocal33 = pLocal1;
        }
        else
        {
            void* pLocal34 = nLocal27 & 2 ? (void*)pLocal8->p00 : (void*)pLocal19;
            pLocal33 = pLocal34;
        }
        void* pLocal35 = pLocal33;
        void* pLocal36 = pLocal35;
        void* pLocal37 = pLocal1;
        void* pLocal38 = pLocal8;
        void* pLocal39 = pLocal19;
        if (nLocal27 & 1)
        {
            pLocal1 = (Object_14363F880_21*)(&pLocal1->n12);
            void* pLocal40;
            for (; pLocal1 != pLocal2 && (pLocal40 = pLocal1, sub_0000000143643930(pLocal40, pLocal36)); pLocal1 = (Object_14363F880_21*)(&pLocal1->n12))
            {
            }
        }
        if (nLocal27 & 2)
        {
            pLocal8 = (Object_14363F880_19*)(&pLocal8->n08);
            void* pLocal41;
            for (; (void*)pLocal8 != pLocal9 && (pLocal41 = pLocal8->p00, sub_0000000143643930(pLocal41, pLocal36)); pLocal8 = (Object_14363F880_19*)(&pLocal8->n08))
            {
            }
        }
        if (nLocal27 & 4)
        {
            pLocal19 = (Object_14363F880_20*)(&pLocal19->n13);
            void* pLocal42;
            for (; (void*)pLocal19 != pLocal20 && (pLocal42 = pLocal19, sub_0000000143643930(pLocal42, pLocal36)); pLocal19 = (Object_14363F880_20*)(&pLocal19->n13))
            {
            }
        }
        int nLocal43 = ((int (*)(void*, void*, void*, void*, void*, void*, void*, void*))pArg2)(pArg3, pLocal36, pLocal37, pLocal1, pLocal38, pLocal8, pLocal39, pLocal19);
        if (nLocal43)
        {
            int nLocal44 = nLocal43;
            sub_0000000143643850(&tLocal16);
            sub_0000000143643890(&tLocal6);
            return nLocal44;
        }
    }
    int nLocal45 = 0;
    sub_0000000143643850(&tLocal16);
    sub_0000000143643890(&tLocal6);
    return nLocal45;
}
