// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E6A20;
struct Object_1418250F0;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_14184BD40;
struct Object_1418781C0;
struct Object_1418781C0_3;
struct Object_1418C42D0;
struct Object_1418C42D0_2;
struct Object_1418BB190;
struct Object_1418BB190_1;
struct Object_1418BB190_2;
struct Object_1418BB190_3;
struct Object_1418BB190_4;
struct Object_1418BB190_5;
struct Object_1418BB190_6;
struct Object_1418BB190_7;
struct Object_1418BB190_8;
struct Object_1418BB190_7;
struct Object_1418BB190_10;
struct Object_1418BB190_7;
struct Object_1418BB190_12;
struct Object_1418BB190_7;
struct Object_1418BB190
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x5F];
    unsigned char n688;                 // 0x688
    char _unk0x689[0x17];
    unsigned char n6A0;                 // 0x6A0
};
struct Object_1418BB190_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418BB190_1
{
    char _unk0x00[0x14];
    Object_1418BB190_2 a14[1];
};
struct Object_1418BB190_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_1418BB190_4
{
    long long _unk0x00[18];
};
struct Object_1418BB190_5
{
    void* p00;                          // 0x00
    void* a08[4];
};
struct Object_1418BB190_6
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
};
struct Object_1418BB190_7
{
    void* _unk0x00[4];
};
struct Object_1418BB190_8
{
    long long _unk0x00[4];
};
struct Object_1418BB190_10
{
    long long _unk0x00[4];
};
struct Object_1418BB190_12
{
    long long _unk0x00[4];
};

void* sub_00000001414E6A20(Object_1414E6A20*);   // 0x00000001414E6A20
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_0000000141825170(void*, int);   // 0x0000000141825170
void* sub_0000000141825420(void*, int);   // 0x0000000141825420
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
void* sub_0000000141839220(void*, void*, void*);   // 0x0000000141839220
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
void sub_00000001418781C0(Object_1418781C0*, Object_1418781C0_3*, int);   // 0x00000001418781C0
void sub_00000001418C42D0(Object_1418C42D0*, Object_1418C42D0_2*, int);   // 0x00000001418C42D0
void sub_00000001418D70C0(void*, void*);   // 0x00000001418D70C0
void sub_00000001418DB810(void*, void*);   // 0x00000001418DB810

// 0x00000001418BB190
void sub_00000001418BB190(void* pArg1, void* pArg2, Object_1418BB190* pArg3, Object_1418BB190_1* pArg4, int nArg5)
{
    void* pLocal1 = &pArg3->n628;
    Object_1418BB190_3* pLocal2 = (Object_1418BB190_3*)sub_00000001418250F0((Object_1418250F0*)pLocal1, pArg4->a14[0].n00);
    void* pLocal3 = &pArg3->n628;
    void* pLocal4 = sub_00000001418250F0((Object_1418250F0*)pLocal3, pArg4->a14[1].n00);
    char nLocal5 = (char)pLocal2->n20;
    int nLocal6 = pLocal2->n24;
#line 325 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
    D2_ASSERT_TEXT((nLocal5 == 3 || nLocal5 == 4), "typeA == dm_treeMeshFixture || typeA == dm_heightFieldFixture");
    Object_1418BB190_4 tLocal7;
    sub_00000001414E6A20((Object_1414E6A20*)(&tLocal7));
    if (nLocal5 == 3)
    {
        void* pLocal8 = &pArg3->n688;
        void* pLocal9 = sub_0000000141825420(pLocal8, nLocal6);
        sub_00000001418781C0((Object_1418781C0*)pLocal9, (Object_1418781C0_3*)(&tLocal7), nArg5);
    }
    else
    {
        void* pLocal10 = &pArg3->n6A0;
        void* pLocal11 = sub_0000000141825170(pLocal10, nLocal6);
        sub_00000001418C42D0((Object_1418C42D0*)pLocal11, (Object_1418C42D0_2*)(&tLocal7), nArg5);
    }
    Object_1418BB190_5 tLocal12;
    sub_0000000141847F90(&tLocal12.a08);
    Object_1418BB190_6 tLocal13;
    sub_000000014184BD40((Object_14184BD40*)(&tLocal13));
    sub_00000001418D70C0(&tLocal12.a08, &tLocal7);
    Object_1418BB190_8 tLocal14;
    Object_1418BB190_7 tLocal15;
    tLocal15 = *(Object_1418BB190_7*)sub_0000000141839220(pLocal4, &tLocal14, pArg3);
    Object_1418BB190_7 tLocal17;
    Object_1418BB190_10 tLocal16;
    tLocal17 = *(Object_1418BB190_7*)sub_00000001418390A0((Object_1418390A0*)pLocal2, &tLocal16, (Object_1418390A0_1*)pArg3);
    Object_1418BB190_7 tLocal19;
    Object_1418BB190_12 tLocal18;
    tLocal19 = *(Object_1418BB190_7*)sub_00000001418390A0((Object_1418390A0*)pLocal4, &tLocal18, (Object_1418390A0_1*)pArg3);
    tLocal13.n0C = 0;
    sub_00000001418DB810(pArg2, &tLocal12.a08);
}
