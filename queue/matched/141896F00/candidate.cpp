// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14189D090;
struct Object_14189D190;
struct Object_141909EF0;
struct Object_141909EF0_1;
struct Object_141909EF0_3;
struct Object_14192C840;
struct Object_14192C840_2;
struct Object_14192C840_8;
struct Object_141896F00;
struct Object_141896F00_1;
struct Object_141896F00
{
    char _unk0x00[0xA4];
    char nA4;                           // 0xA4
    char _unk0xA5[0x3];
    int nA8;                            // 0xA8
};
struct Object_141896F00_1
{
    char _unk0x00[0x730];
    unsigned char n730;                 // 0x730
    char _unk0x731[0x47];
    unsigned char n778;                 // 0x778
    char _unk0x779[0x17];
    unsigned char n790;                 // 0x790
    char _unk0x791[0x17];
    unsigned char n7A8;                 // 0x7A8
    char _unk0x7A9[0x17];
    unsigned char n7C0;                 // 0x7C0
    char _unk0x7C1[0x17];
    unsigned char n7D8;                 // 0x7D8
};

struct Object_14189CE30
{
    void* sub_000000014189CE30(int);   // 0x000000014189CE30
    void* _unk0x00[1];
};
struct Object_14189D290
{
    void* sub_000000014189D290(int);   // 0x000000014189D290
    void* _unk0x00[1];
};
struct Object_14189D390
{
    void* sub_000000014189D390(int);   // 0x000000014189D390
    void* _unk0x00[1];
};
struct Object_14189D490
{
    void* sub_000000014189D490(int);   // 0x000000014189D490
    void* _unk0x00[1];
};
void* sub_000000014189D090(Object_14189D090*, int);   // 0x000000014189D090
void* sub_000000014189D190(Object_14189D190*, int);   // 0x000000014189D190
void sub_0000000141909EF0(Object_141909EF0*, Object_141909EF0_3*, Object_141909EF0_1*);   // 0x0000000141909EF0
void sub_0000000141912380(void*, void*, void*);   // 0x0000000141912380
void sub_000000014191B6A0(void*, void*, void*);   // 0x000000014191B6A0
void sub_0000000141925460(void*, void*, void*);   // 0x0000000141925460
void sub_000000014192C840(Object_14192C840_8*, Object_14192C840_2*, Object_14192C840*);   // 0x000000014192C840
void sub_0000000141931430(void*, void*, void*);   // 0x0000000141931430

// 0x0000000141896F00
void sub_0000000141896F00(Object_141896F00* pArg1, Object_141896F00_1* pArg2, void* pArg3)
{
    switch ((int)pArg1->nA4)
    {
    case 1:
        break;
    case 2:
    {
        void* pLocal1 = &pArg2->n730;
        void* pLocal2 = ((Object_14189CE30*)pLocal1)->sub_000000014189CE30(pArg1->nA8);
        sub_0000000141909EF0((Object_141909EF0*)pLocal2, (Object_141909EF0_3*)pArg3, (Object_141909EF0_1*)pArg1);
        return;
    }
    case 3:
        break;
    case 4:
        break;
    case 5:
    {
        void* pLocal3 = &pArg2->n778;
        void* pLocal4 = sub_000000014189D090((Object_14189D090*)pLocal3, pArg1->nA8);
        sub_0000000141912380(pLocal4, pArg3, pArg1);
        return;
    }
    case 6:
    {
        void* pLocal5 = &pArg2->n790;
        void* pLocal6 = sub_000000014189D190((Object_14189D190*)pLocal5, pArg1->nA8);
        sub_000000014191B6A0(pLocal6, pArg3, pArg1);
        return;
    }
    case 7:
    {
        void* pLocal7 = &pArg2->n7A8;
        void* pLocal8 = ((Object_14189D290*)pLocal7)->sub_000000014189D290(pArg1->nA8);
        sub_0000000141925460(pLocal8, pArg3, pArg1);
        return;
    }
    case 8:
    {
        void* pLocal9 = &pArg2->n7C0;
        void* pLocal10 = ((Object_14189D390*)pLocal9)->sub_000000014189D390(pArg1->nA8);
        sub_000000014192C840((Object_14192C840_8*)pLocal10, (Object_14192C840_2*)pArg3, (Object_14192C840*)pArg1);
        return;
    }
    case 9:
    {
        void* pLocal11 = &pArg2->n7D8;
        void* pLocal12 = ((Object_14189D490*)pLocal11)->sub_000000014189D490(pArg1->nA8);
        sub_0000000141931430(pLocal12, pArg3, pArg1);
        return;
    }
    default:
#line 732 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
    }
}
