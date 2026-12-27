// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_1414DD330;
struct Object_1414DD330_1;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_14185AA70;
struct Object_14185AAD0;
struct Object_14185AAD0_1;
struct Object_14185AB80;
struct Object_14185AB80_1;
struct Object_141852DA0;
struct Object_141852DA0_1;
struct Object_141852DA0_2;
struct Object_141852DA0_3;
struct Object_141852DA0_4;
struct Object_141852DA0_5;
struct Object_141852DA0_6;
struct Object_141852DA0_7;
struct Object_141852DA0_8;
struct Object_141852DA0_9;
struct Object_141852DA0_10;
struct Object_141852DA0_11;
struct Object_141852DA0_12;
struct Object_141852DA0_13;
struct Object_141852DA0_14;
struct Object_141852DA0
{
    char _unk0x00[0x10];
    Object_141852DA0_3* p10;            // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x67];
    unsigned char n80;                  // 0x80
    unsigned char n81;                  // 0x81
    char _unk0x82[0xE];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x2F];
    unsigned char nF0;                  // 0xF0
};
struct Object_141852DA0_1
{
    long long _unk0x00[6];
};
#pragma pack(push, 1)
struct Object_141852DA0_2
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
    char _unk0x32[0x2];
    void* p34;                          // 0x34
};
#pragma pack(pop)
struct Object_141852DA0_3
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_141852DA0_4
{
    void* _unk0x00[2];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_141852DA0_5
{
    __m128 n00;                         // 0x00
};
struct Object_141852DA0_6
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_141852DA0_7
{
    __m128 n00;                         // 0x00
};
struct Object_141852DA0_8
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
#pragma pack(push, 1)
struct Object_141852DA0_9
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
    char _unk0x32[0x2];
    void* p34;                          // 0x34
};
#pragma pack(pop)
struct Object_141852DA0_10
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_141852DA0_11
{
    void* _unk0x00[1];
    unsigned short _unk0x08;
};
struct Object_141852DA0_12
{
    __m128 n00;                         // 0x00
};
struct Object_141852DA0_13
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141852DA0_14
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 sub_00000001414DD330(Object_1414DD330_1*, Object_1414DD330*);   // 0x00000001414DD330
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
struct Class_141852DA0_141859910
{
    void* sub_0000000141859910(int);   // 0x0000000141859910
};
int sub_0000000141859990(void*);   // 0x0000000141859990
void* sub_000000014185AA70(Object_14185AA70*, void*, int);   // 0x000000014185AA70
void* sub_000000014185AAD0(Object_14185AAD0*, Object_14185AAD0_1*, int);   // 0x000000014185AAD0
void* sub_000000014185AB80(Object_14185AB80*, Object_14185AB80_1*, int);   // 0x000000014185AB80
bool sub_0000000141869A40(void*);   // 0x0000000141869A40
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000141869EF0(void*, void*);   // 0x0000000141869EF0
// iblis: differs structs passed by value are written the way the compiler passes them

struct Joined_tLocal8_tLocal24
{
    Object_141852DA0_4 a;
    Object_141852DA0_14 b;
};

// 0x0000000141852DA0
void sub_0000000141852DA0(Object_141852DA0* pArg1, void* pArg2, Object_141852DA0_13* pArg3)
{
#line 1138 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(pArg1->n80 == 1, "m_finalized == true");
    if (!pArg1->n80)
    {
        return;
    }
    int nLocal1 = sub_0000000141859990(&pArg1->n18);
    if (!nLocal1)
    {
        return;
    }
    Joined_tLocal8_tLocal24 tJoined;
    if (pArg1->n81)
    {
        *(Object_141852DA0_1*)(&pArg1->n90) = *(Object_141852DA0_1*)pArg3;
        *(Object_141852DA0_1*)(&pArg1->nC0) = *(Object_141852DA0_1*)pArg3;
        *(Object_141852DA0_1*)(&pArg1->nF0) = *(Object_141852DA0_1*)pArg3;
        int nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            Object_141852DA0_2* pLocal4 = (Object_141852DA0_2*)((Class_141852DA0_141859910*)(&pArg1->n18))->sub_0000000141859910(nLocal2);
            void* pLocal5 = pLocal4->p34;
            char nLocal6 = (char)sub_0000000141869A40(pLocal5);
            if (nLocal6 == 2)
            {
                continue;
            }
            int nLocal7 = pLocal4->n30;
#line 1170 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
            D2_ASSERT_TEXT(nLocal7 >= 0 && nLocal7 < pArg1->p10->n20, "0 <= boneIndex && boneIndex < m_skeleton->m_boneCount");
            Object_141852DA0_6 tLocal9;
            tJoined.a.n40 = ((Object_141852DA0_5*)sub_000000014185AA70((Object_14185AA70*)pArg2, &tLocal9, nLocal7))->n00;
            Object_141852DA0_8 tLocal10;
            tJoined.a.n50 = ((Object_141852DA0_7*)sub_000000014185AAD0((Object_14185AAD0*)pArg2, (Object_14185AAD0_1*)(&tLocal10), nLocal7))->n00;
            sub_0000000141869EF0(pLocal5, &tJoined.a.n40);
        }
        return;
    }
    int nLocal11 = 0;
    for (; nLocal11 < nLocal1; ++nLocal11)
    {
        Object_141852DA0_9* pLocal13 = (Object_141852DA0_9*)((Class_141852DA0_141859910*)(&pArg1->n18))->sub_0000000141859910(nLocal11);
        void* pLocal14 = pLocal13->p34;
        char nLocal15 = (char)sub_0000000141869A40(pLocal14);
        if (nLocal15 == 2)
        {
            continue;
        }
        int nLocal16 = pLocal13->n30;
#line 1197 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
        D2_ASSERT_TEXT(nLocal16 >= 0 && nLocal16 < pArg1->p10->n20, "0 <= boneIndex && boneIndex < m_skeleton->m_boneCount");
        Object_141852DA0_10 tLocal17;
        tJoined.a.n10 = ((Object_141852DA0_5*)sub_000000014185AA70((Object_14185AA70*)pArg2, &tLocal17, nLocal16))->n00;
        Object_141852DA0_11 tLocal18;
        tJoined.a.n20 = ((Object_141852DA0_7*)sub_000000014185AAD0((Object_14185AAD0*)pArg2, (Object_14185AAD0_1*)(&tLocal18), nLocal16))->n00;
        tJoined.a.n30 = ((Object_141852DA0_12*)sub_000000014185AB80((Object_14185AB80*)pArg2, (Object_14185AB80_1*)(&tJoined.a), nLocal16))->n00;
        __m128 nLocal19 = tJoined.a.n20;
        __m128 nLocal20 = pArg3->n10;
        __m128 nLocal21 = sub_00000001414DD330((Object_1414DD330_1*)(&nLocal20), (Object_1414DD330*)(&nLocal19));
        __m128 nLocal22 = nLocal21;
        __m128 nLocal23 = bcNormalize4(&nLocal22);
        tJoined.b.n10 = nLocal23;
        __m128 nLocal25 = tJoined.a.n10;
        __m128 nLocal26 = pArg3->n20;
        __m128 nLocal27 = sub_00000001414DCC20(&nLocal26, &nLocal25);
        __m128 nLocal28 = nLocal27;
        __m128 nLocal29 = pArg3->n10;
        __m128 nLocal30 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal29), (Object_1414DD6D0_1*)(&nLocal28));
        __m128 nLocal31 = nLocal30;
        __m128 nLocal32 = pArg3->n00;
        __m128 nLocal33 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal32), (Object_141110BF0_1*)(&nLocal31));
        tJoined.b.n00 = nLocal33;
        sub_0000000141869EF0(pLocal14, &tJoined.b);
    }
}
