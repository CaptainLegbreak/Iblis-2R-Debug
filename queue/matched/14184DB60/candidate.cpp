// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141817C20;
struct Object_141858020;
struct Object_1418593F0;
struct sub_000000014184C800_Iterator;
struct Object_14184DB60;
struct Object_14184DB60_1;
struct Object_14184DB60_2;
struct Object_14184DB60_3;
struct Object_14184DB60_4;
struct Object_14184DB60_5;
struct Object_14184DB60_5;
struct Object_14184DB60_7;
struct Object_14184DB60
{
    char _unk0x00[0x10];
    Object_14184DB60_1* p10;            // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3F];
    unsigned short n58;                 // 0x58
    char _unk0x5A[0x16];
    void* p70;                          // 0x70
    char _unk0x78[0x8];
    unsigned char n80;                  // 0x80
    unsigned char n81;                  // 0x81
    char _unk0x82[0xDE];
    unsigned char n160;                 // 0x160
};
struct Object_14184DB60_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_14184DB60_2
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_14184DB60_3
{
    char _unk0x00[0x34];
    void* p34;                          // 0x34
};
#pragma pack(pop)
struct Object_14184DB60_4
{
    long long _unk0x00[1];
};
struct Object_14184DB60_5
{
    char _unk0x00[0x24];
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x12];
    unsigned char n3E;                  // 0x3E
    char _unk0x3F[0x11];
};
#pragma pack(push, 1)
struct Object_14184DB60_7
{
    char _unk0x00[0x20];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    short n2C;                          // 0x2C
    unsigned char n2E;                  // 0x2E
    char _unk0x2F[0x1];
    unsigned short n30;                 // 0x30
    char _unk0x32[0x2];
    void* p34;                          // 0x34
    unsigned char n3C;                  // 0x3C
};
#pragma pack(pop)

void* sub_0000000141817C20(unsigned short, Object_141817C20*);   // 0x0000000141817C20
void* sub_0000000141858020(Object_141858020*, int);   // 0x0000000141858020
void* sub_00000001418593F0(Object_1418593F0*);   // 0x00000001418593F0
int sub_0000000141859990(void*);   // 0x0000000141859990
void sub_000000014186F420(void*, int);   // 0x000000014186F420
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x000000014184DB60
sub_000000014184C800_Iterator* sub_000000014184DB60(Object_14184DB60* pArg1, Object_14184DB60_2* pArg2, void* pArg3, short nArg4)
{
#line 321 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(!pArg1->n80, "m_finalized == false");
#line 323 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(nArg4 >= 0 && nArg4 < pArg1->p10->n20, "0 <= boneIndex && boneIndex < m_skeleton->m_boneCount");
    int nLocal1 = (char)((unsigned char*)pArg1->p70)[(long long)nArg4];
    if (nLocal1 >= 0)
    {
        void* pLocal2 = &pArg1->n18;
        *(Object_14184DB60_4*)&pArg2->p00 = *(Object_14184DB60_4*)&((Object_14184DB60_3*)sub_0000000141858020((Object_141858020*)pLocal2, nLocal1))->p34;
        return (sub_000000014184C800_Iterator*)pArg2;
    }
    else
    {
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
        D2_ASSERT_TEXT(sub_0000000141859990(&pArg1->n18) < 127, "m_bodies.GetCount() < dm_maxRagdollBodies");
        unsigned char nLocal3 = (unsigned char)sub_0000000141859990(&pArg1->n18);
        ((unsigned char*)pArg1->p70)[(long long)nArg4] = nLocal3;
        Object_14184DB60_5 tLocal4;
        tLocal4 = *(Object_14184DB60_5*)pArg3;
        if (pArg1->n81)
        {
            tLocal4.n3E = 0;
        }
        Object_14184DB60_7* pLocal5 = (Object_14184DB60_7*)sub_00000001418593F0((Object_1418593F0*)(&pArg1->n18));
        void* pLocal6 = sub_0000000141817C20(pArg1->n58, (Object_141817C20*)(&tLocal4));
        pLocal5->p34 = pLocal6;
        pLocal5->n30 = (unsigned short)nArg4;
        pLocal5->n2C = -1;
        pLocal5->n2E = 255;
        pLocal5->f20 = 0.0f;
        pLocal5->f24 = tLocal4.f24;
        pLocal5->f28 = tLocal4.f28;
        pLocal5->n3C = 0;
        sub_000000014186F420(pLocal5->p34, pArg1->n160 + 1);
        *(Object_14184DB60_4*)&pArg2->p00 = *(Object_14184DB60_4*)&pLocal5->p34;
        return (sub_000000014184C800_Iterator*)pArg2;
    }
}
