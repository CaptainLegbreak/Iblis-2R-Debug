// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437C7780;
struct Object_1437C7780_2;
struct Object_1437C9770;
struct Object_1437C9770_1;
struct Object_1437C7D90;
struct Object_1437C7D90_1;
struct Object_1437C7D90_2;
struct Object_1437C7D90_3;
struct Object_1437C7D90_4;
struct Object_1437C7D90_5;
struct Object_1437C7D90_6;
struct Object_1437C7D90_7;
struct Object_1437C7D90_8;
struct Object_1437C7D90_9;
struct Object_1437C7D90_10;
struct Object_1437C7D90_11;
struct Object_1437C7D90_12;
struct Object_1437C7D90_13;
struct Object_1437C7D90
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
};
struct Object_1437C7D90_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned int n18;                   // 0x18
    int _unk0x1C;
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    unsigned long long n40;             // 0x40
    void* _unk0x48[1];
};
struct Object_1437C7D90_2
{
    char n00;                           // 0x00
};
struct Object_1437C7D90_3
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1437C7D90_4
{
    char n00;                           // 0x00
};
struct Object_1437C7D90_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C7D90_6
{
    char n00;                           // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_1437C7D90_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C7D90_8
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C7D90_9
{
    char n00;                           // 0x00
};
struct Object_1437C7D90_10
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C7D90_11
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C7D90_12
{
    unsigned char n00;                  // 0x00
};
struct Object_1437C7D90_13
{
    unsigned char n00;                  // 0x00
};
struct Interface_1437C7D90
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

bool sub_00000001405E4840(int);   // 0x00000001405E4840
void* sub_0000000143776500(unsigned long long, char);   // 0x0000000143776500
unsigned long long sub_0000000143776950(void*, unsigned long long);   // 0x0000000143776950
int sub_00000001437B8940(void*, void*, int, void*);   // 0x00000001437B8940
void* sub_00000001437C7780(Object_1437C7780*, Object_1437C7780_2*, void*, void*, void*, int, void*, void*, void*);   // 0x00000001437C7780
void sub_00000001437C7CF0(void*);   // 0x00000001437C7CF0
void sub_00000001437C9770(Object_1437C9770*, Object_1437C9770_1*);   // 0x00000001437C9770
void* sub_00000001437C9AD0(void*, unsigned long long, void*, unsigned long long);   // 0x00000001437C9AD0
bool sub_00000001437C9DB0(char);   // 0x00000001437C9DB0
bool sub_00000001437C9EA0(void*, void*);   // 0x00000001437C9EA0
// iblis: differs the result is used here
bool sub_00000001437C9FD0(void*, void*);   // 0x00000001437C9FD0
bool sub_00000001437CA100(void*, void*);   // 0x00000001437CA100
bool sub_00000001437CA230(void*, void*);   // 0x00000001437CA230
bool sub_00000001437CA360(void*, void*);   // 0x00000001437CA360
void* sub_00000001437CB290(void*);   // 0x00000001437CB290
extern "C" unsigned long long strlen(const char*);

// 0x00000001437C7D90
bool sub_00000001437C7D90(Object_1437C7D90* pArg1, unsigned long long nArg2)
{
    Object_1437C7D90_1 tLocal1;
    sub_00000001437C7780((Object_1437C7780*)(&tLocal1), (Object_1437C7780_2*)pArg1->p48, 0, 0, 0, 0, 0, 0, 0);
    while (((Object_1437C7D90_2*)nArg2)->n00 && sub_00000001405E4840(((Object_1437C7D90_2*)nArg2)->n00))
    {
        ++nArg2;
    }
    Object_1437C7D90_3* pLocal2 = (Object_1437C7D90_3*)strlen((const char*)nArg2);
    tLocal1.n40 = (unsigned long long)(&pLocal2->n01);
    tLocal1.p38 = ((Interface_1437C7D90*)pArg1->p48)->vf1((void*)tLocal1.n40, 16);
    unsigned long long nLocal3 = nArg2;
    unsigned long long nLocal4 = (unsigned long long)tLocal1.p38;
    unsigned long long nLocal5 = 0;
    nLocal5 = 0;
    for (; sub_00000001437C9DB0(((Object_1437C7D90_4*)(nLocal3 + nLocal5))->n00); ++nLocal5)
    {
        ((Object_1437C7D90_5*)(nLocal4 + nLocal5))->n00 = (unsigned char)((Object_1437C7D90_4*)(nLocal3 + nLocal5))->n00;
    }
    if (((Object_1437C7D90_4*)(nLocal3 + nLocal5))->n00 == 58)
    {
        tLocal1.p00 = (void*)nLocal4;
        ((Object_1437C7D90_5*)(nLocal4 + nLocal5))->n00 = 0;
        nLocal4 = (unsigned long long)((char*)(void*)nLocal4 + nLocal5 + 1);
        nLocal3 = (unsigned long long)((char*)(void*)nLocal3 + nLocal5 + 1);
    }
    if (((char)((unsigned char*)((void*)nLocal3))[0] && (char)((unsigned char*)((void*)nLocal3))[0] != 47) || ((char)((unsigned char*)((void*)nLocal3))[0] == 47 && (char)((unsigned char*)((void*)nLocal3))[1] == 47))
    {
        unsigned char nLocal6 = 0;
        if ((char)((unsigned char*)((void*)nLocal3))[0] == 47)
        {
            nLocal3 += 2;
            nLocal6 = 1;
        }
        void* pLocal7 = sub_0000000143776500(nLocal3, 64);
        if (pLocal7)
        {
            unsigned long long nLocal8 = (unsigned long long)((char*)pLocal7 - nLocal3);
            if (sub_00000001437C9EA0((void*)nLocal3, (void*)nLocal8))
            {
                void* pLocal9 = (void*)nLocal8;
                unsigned long long nLocal10 = (unsigned long long)sub_00000001437C9AD0((void*)nLocal4, (unsigned long long)pLocal9, (void*)nLocal3, nLocal8);
                if (nLocal10 == -1)
                {
                    unsigned char nLocal11 = 0;
                    sub_00000001437C7CF0(&tLocal1);
                    return *(bool*)&nLocal11;
                }
                ((Object_1437C7D90_7*)(nLocal4 + nLocal10))->n00 = 0;
                tLocal1.p08 = (void*)nLocal4;
                nLocal4 = (unsigned long long)((char*)(void*)nLocal4 + nLocal10 + 1);
                nLocal3 = (unsigned long long)((char*)(void*)nLocal3 + nLocal8 + 1);
            }
        }
        if ((char)((unsigned char*)((void*)nLocal3))[0] == 91)
        {
            void* pLocal12 = sub_0000000143776500(nLocal3, 93);
            if (pLocal12)
            {
                ++nLocal3;
                unsigned long long nLocal13 = (unsigned long long)((char*)pLocal12 - nLocal3);
                void* pLocal14 = (void*)nLocal13;
                unsigned long long nLocal15 = (unsigned long long)sub_00000001437C9AD0((void*)nLocal4, (unsigned long long)pLocal14, (void*)nLocal3, nLocal13);
                if (nLocal15 == -1)
                {
                    unsigned char nLocal16 = 0;
                    sub_00000001437C7CF0(&tLocal1);
                    return *(bool*)&nLocal16;
                }
                ((Object_1437C7D90_8*)(nLocal4 + nLocal15))->n00 = 0;
                tLocal1.p10 = (void*)nLocal4;
                nLocal4 = (unsigned long long)((char*)(void*)nLocal4 + nLocal15 + 1);
                nLocal3 = (unsigned long long)((char*)(void*)nLocal3 + nLocal13 + 1);
            }
        }
        else
        {
            void* pLocal17 = (void*)sub_0000000143776950((void*)nLocal3, (unsigned long long)":/?");
            unsigned char nLocal18 = 0;
            if (tLocal1.p00 && ((Object_1437C7D90_9*)(nLocal3 + (long long)pLocal17))->n00 != 58)
            {
                void* pLocal19 = 0;
                unsigned int nLocal20 = sub_00000001437B8940((void*)nLocal3, &pLocal19, 10, 0);
                void* pLocal21 = pLocal19 ? (char*)pLocal19 - nLocal3 : 0;
                if (pLocal21 == pLocal17 && nLocal20 > 0 && nLocal20 <= 0xFFFF)
                {
                    tLocal1.p10 = tLocal1.p00;
                    tLocal1.p00 = 0;
                    tLocal1.n18 = nLocal20;
                    nLocal18 = 1;
                    nLocal3 += (unsigned long long)pLocal21;
                }
            }
            if ((!tLocal1.p00 || nLocal6) && !nLocal18 && pLocal17 > (void*)0 && sub_00000001437C9FD0((void*)nLocal3, pLocal17))
            {
                void* pLocal22 = pLocal17;
                unsigned long long nLocal23 = (unsigned long long)sub_00000001437C9AD0((void*)nLocal4, (unsigned long long)pLocal22, (void*)nLocal3, (unsigned long long)pLocal17);
                if (nLocal23 == -1)
                {
                    unsigned char nLocal24 = 0;
                    sub_00000001437C7CF0(&tLocal1);
                    return *(bool*)&nLocal24;
                }
                ((Object_1437C7D90_10*)(nLocal4 + nLocal23))->n00 = 0;
                tLocal1.p10 = (void*)nLocal4;
                nLocal4 = (unsigned long long)((char*)(void*)nLocal4 + nLocal23 + 1);
                nLocal3 += (unsigned long long)pLocal17;
            }
            if (!tLocal1.p10 && !pLocal17 && nLocal6)
            {
                ((unsigned char*)((void*)nLocal4))[0] = 0;
                tLocal1.p10 = (void*)nLocal4;
                ++nLocal4;
            }
        }
        if ((char)((unsigned char*)((void*)nLocal3))[0] == 58)
        {
            void* pLocal25 = 0;
            unsigned int nLocal26 = sub_00000001437B8940((void*)(nLocal3 + 1), &pLocal25, 10, 0);
            void* pLocal27 = pLocal25 ? (char*)pLocal25 - nLocal3 : 0;
            if (pLocal27 > (void*)0 && nLocal26 > 0 && nLocal26 <= 0xFFFF)
            {
                tLocal1.n18 = nLocal26;
                nLocal3 += (unsigned long long)pLocal27;
            }
            else
            {
                unsigned char nLocal28 = 0;
                sub_00000001437C7CF0(&tLocal1);
                return *(bool*)&nLocal28;
            }
        }
    }
    unsigned long long nLocal29 = sub_0000000143776950((void*)nLocal3, (unsigned long long)"?#");
    if (nLocal29 > 0)
    {
        while (((Object_1437C7D90_6*)nLocal3)->n00 == 47)
        {
            ++nLocal3;
            --nLocal29;
        }
        if (!sub_00000001437CA100((void*)nLocal3, (void*)nLocal29))
        {
            unsigned char nLocal30 = 0;
            sub_00000001437C7CF0(&tLocal1);
            return *(bool*)&nLocal30;
        }
        unsigned long long nLocal31 = nLocal29;
        unsigned long long nLocal32 = (unsigned long long)sub_00000001437C9AD0((void*)nLocal4, nLocal31, (void*)nLocal3, nLocal29);
        if (nLocal32 == -1)
        {
            unsigned char nLocal33 = 0;
            sub_00000001437C7CF0(&tLocal1);
            return *(bool*)&nLocal33;
        }
        ((Object_1437C7D90_11*)(nLocal4 + nLocal32))->n00 = 0;
        tLocal1.p20 = (void*)nLocal4;
        nLocal4 = (unsigned long long)((char*)(void*)nLocal4 + nLocal32 + 1);
        nLocal3 += nLocal29;
    }
    if ((char)((unsigned char*)((void*)nLocal3))[0] == 63)
    {
        ++nLocal3;
        void* pLocal34 = (void*)sub_0000000143776950((void*)nLocal3, (unsigned long long)"#");
        if (!sub_00000001437CA230((void*)nLocal3, pLocal34))
        {
            unsigned char nLocal35 = 0;
            sub_00000001437C7CF0(&tLocal1);
            return *(bool*)&nLocal35;
        }
        void* pLocal36 = pLocal34;
        unsigned long long nLocal37 = (unsigned long long)sub_00000001437C9AD0((void*)nLocal4, (unsigned long long)pLocal36, (void*)nLocal3, (unsigned long long)pLocal34);
        if (nLocal37 == -1)
        {
            unsigned char nLocal38 = 0;
            sub_00000001437C7CF0(&tLocal1);
            return *(bool*)&nLocal38;
        }
        ((Object_1437C7D90_12*)(nLocal4 + nLocal37))->n00 = 0;
        tLocal1.p28 = (void*)nLocal4;
        nLocal4 = (unsigned long long)((char*)(void*)nLocal4 + nLocal37 + 1);
        nLocal3 += (unsigned long long)pLocal34;
    }
    if ((char)((unsigned char*)((void*)nLocal3))[0] == 35)
    {
        ++nLocal3;
        void* pLocal39 = (void*)strlen((const char*)nLocal3);
        if (!sub_00000001437CA360((void*)nLocal3, pLocal39))
        {
            unsigned char nLocal40 = 0;
            sub_00000001437C7CF0(&tLocal1);
            return *(bool*)&nLocal40;
        }
        void* pLocal41 = pLocal39;
        unsigned long long nLocal42 = (unsigned long long)sub_00000001437C9AD0((void*)nLocal4, (unsigned long long)pLocal41, (void*)nLocal3, (unsigned long long)pLocal39);
        if (nLocal42 == -1)
        {
            unsigned char nLocal43 = 0;
            sub_00000001437C7CF0(&tLocal1);
            return *(bool*)&nLocal43;
        }
        ((Object_1437C7D90_13*)(nLocal4 + nLocal42))->n00 = 0;
        tLocal1.p30 = (void*)nLocal4;
        nLocal4 = (unsigned long long)((char*)(void*)nLocal4 + nLocal42 + 1);
        nLocal3 += (unsigned long long)pLocal39;
    }
#line 601 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\src\\url.cpp"
    D2_ASSERT_TEXT(!(char)((unsigned char*)((void*)nLocal3))[0], "p[0] == 0");
    sub_00000001437C9770((Object_1437C9770*)pArg1, (Object_1437C9770_1*)sub_00000001437CB290(&tLocal1));
    unsigned char nLocal44 = 1;
    sub_00000001437C7CF0(&tLocal1);
    return *(bool*)&nLocal44;
}
