// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14354EC10_1;
struct Object_1435B86C0;
struct Object_1435B86C0_3;
struct Object_1435B8E30;
struct Object_1435B83E0;
struct Object_1435B83E0_1;
struct Object_1435B83E0_2;
struct Object_1435B83E0_3;
struct Object_1435B83E0_4;
struct Object_1435B83E0_5;
struct Object_1435B83E0_6;
struct Object_1435B83E0_7;
struct Object_1435B83E0
{
    char _unk0x00[0x8];
    unsigned int n08;                   // 0x08
    E8 n0C;                             // 0x0C
    E8 n0D;                             // 0x0D
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1435B83E0_1
{
    char _unk0x00[0x10];
    Object_1435B83E0_2* p10;            // 0x10
    char _unk0x18[0x88];
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    unsigned int nB0;                   // 0xB0
    char _unk0xB4[0x4];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x2F];
    unsigned char nE8;                  // 0xE8
    char _unk0xE9[0x5F];
    int n148;                           // 0x148
};
struct Object_1435B83E0_2
{
    char _unk0x00[0x890];
    unsigned char n890;                 // 0x890
};
struct Object_1435B83E0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1435B83E0_4
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xF];
    int n24;                            // 0x24
    void* p28;                          // 0x28
};
struct Object_1435B83E0_5
{
    void* _unk0x00[2];
};
struct Object_1435B83E0_6
{
    long long _unk0x00[2];
};
struct Object_1435B83E0_7
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};

int sub_000000014354EC10(Object_14354EC10_1*, void*);   // 0x000000014354EC10
void sub_00000001435736A0(void*);   // 0x00000001435736A0
void* sub_00000001435745C0(void*, void*);   // 0x00000001435745C0
bool sub_00000001435B86C0(Object_1435B86C0_3*, Object_1435B86C0*);   // 0x00000001435B86C0
bool sub_00000001435B89F0(void*, void*);   // 0x00000001435B89F0
void sub_00000001435B8E30(Object_1435B8E30*);   // 0x00000001435B8E30
void* sub_00000001435C4B30(void*, unsigned int);   // 0x00000001435C4B30
void* sub_00000001435C4BA0(void*, unsigned int);   // 0x00000001435C4BA0
void sub_00000001435C80B0(void*, void*);   // 0x00000001435C80B0

// 0x00000001435B83E0
void sub_00000001435B83E0(Object_1435B83E0_1* pArg1, Object_1435B83E0* pArg2)
{
#line 903 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg2->n0F && pArg2->n0E, "ctx.baseFileReady && ctx.patchReady");
    unsigned char nLocal1 = 1;
    if (pArg2->n0D == E8() && pArg2->n0C == E8() && sub_00000001435B86C0((Object_1435B86C0_3*)pArg1, (Object_1435B86C0*)pArg2) && sub_00000001435B89F0(pArg1, pArg2))
    {
        nLocal1 = 0;
    }
    if (pArg2->p18)
    {
        sub_000000014354EC10((Object_14354EC10_1*)(&pArg1->p10->n890), pArg2->p18);
        pArg2->p18 = 0;
    }
    if (pArg2->p20)
    {
        sub_000000014354EC10((Object_14354EC10_1*)(&pArg1->p10->n890), pArg2->p20);
        pArg2->p20 = 0;
    }
    if (pArg2->p28)
    {
        sub_000000014354EC10((Object_14354EC10_1*)(&pArg1->p10->n890), pArg2->p28);
        pArg2->p28 = 0;
    }
    Object_1435B83E0_4* pLocal2 = (Object_1435B83E0_4*)sub_00000001435C4BA0(&((Object_1435B83E0_3*)sub_00000001435C4B30(&pArg1->nB8, pArg1->nB0))->n10, pArg2->n08);
    if (!nLocal1 && pArg1->pA0)
    {
        ((void (*)(void*, int))pArg1->pA0)(pArg1->pA8, pLocal2->n24);
    }
    Object_1435B83E0_5 tLocal3;
    sub_00000001435745C0(pArg1, &tLocal3);
    if (nLocal1)
    {
        Object_1435B83E0_7 tLocal4;
        *(Object_1435B83E0_6*)(&tLocal4) = *(Object_1435B83E0_6*)(&pLocal2->n14);
        tLocal4.n10 = pLocal2->n24;
        tLocal4.p18 = pLocal2->p28;
        tLocal4.p20 = 0;
        sub_00000001435C80B0(&pArg1->nE8, &tLocal4);
    }
    --pArg1->n148;
    sub_00000001435B8E30((Object_1435B8E30*)pArg1);
    sub_00000001435736A0(&tLocal3);
}
