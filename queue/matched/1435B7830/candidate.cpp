// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14354B090;
struct Object_14354DFE0;
struct Object_14354EA80;
struct Object_143594CF0;
struct Object_143594D80;
struct Object_1435B7CC0;
struct Object_1435C8930;
struct Object_1435B7830;
struct Object_1435B7830_1;
struct Object_1435B7830_2;
struct Object_1435B7830_3;
struct Object_1435B7830_4;
struct Object_1435B7830_5;
struct Object_1435B7830_6;
struct Object_1435B7830
{
    char _unk0x00[0x10];
    Object_1435B7830_3* p10;            // 0x10
    char _unk0x18[0x30];
    E8 n48;                             // 0x48
    char _unk0x49[0x67];
    unsigned int nB0;                   // 0xB0
    char _unk0xB4[0x4];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x17];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x77];
    int n148;                           // 0x148
    int n14C;                           // 0x14C
};
struct Object_1435B7830_1
{
    void* _unk0x00[10];
};
struct Object_1435B7830_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1435B7830_3
{
    char _unk0x00[0x338];
    unsigned char n338;                 // 0x338
    char _unk0x339[0x557];
    unsigned char n890;                 // 0x890
};
struct Object_1435B7830_4
{
    void* p00;                          // 0x00
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x2];
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
};
struct Object_1435B7830_5
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0xF];
    int n50;                            // 0x50
    char _unk0x54[0x10];
    int n64;                            // 0x64
    unsigned char n68;                  // 0x68
    char _unk0x69[0x7];
    void* p70;                          // 0x70
    int n78;                            // 0x78
};
struct Object_1435B7830_6
{
    Object_1435B7830_6() = default; Object_1435B7830_6(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

struct Object_1435C4AC0
{
    void* sub_00000001435C4AC0(unsigned int);   // 0x00000001435C4AC0
    void* _unk0x00[1];
};
extern unsigned char g_000000014822ADDA;   // 0x000000014822ADDA
void sub_000000014354AEC0(void*);   // 0x000000014354AEC0
void sub_000000014354AFB0(void*);   // 0x000000014354AFB0
void sub_000000014354B090(Object_14354B090*, void*, unsigned char, void*, int, void*, void*, void*, void*, unsigned char, unsigned char, int, void*, void*, Object_14354DFE0**, void*);   // 0x000000014354B090
// iblis: differs the caller passes 4 bytes
void* sub_000000014354EA80(Object_14354EA80*, int);   // 0x000000014354EA80
void sub_000000014355C890(void*);   // 0x000000014355C890
void* sub_0000000143594CF0(Object_143594CF0*, float, void*, int);   // 0x0000000143594CF0
void sub_0000000143594D80(Object_143594D80*, void*, unsigned int);   // 0x0000000143594D80
void sub_00000001435B7CC0(Object_1435B7CC0*, unsigned char);   // 0x00000001435B7CC0
void sub_00000001435BA930(void*, void*, void*, unsigned char);   // 0x00000001435BA930
void* sub_00000001435C4B30(void*, unsigned int);   // 0x00000001435C4B30
void* sub_00000001435C4C20(void*, int);   // 0x00000001435C4C20
void sub_00000001435C78A0(void*);   // 0x00000001435C78A0
void sub_00000001435C78E0(void*);   // 0x00000001435C78E0
void sub_00000001435C8930(Object_1435C8930*, unsigned int, unsigned char);   // 0x00000001435C8930
void sub_00000001435C8E00(void*);   // 0x00000001435C8E00
void sub_00000001435C8E30(void*);   // 0x00000001435C8E30
int sub_00000001435C8F40(void*);   // 0x00000001435C8F40
int sub_00000001435C8F60(void*);   // 0x00000001435C8F60

// 0x00000001435B7830
bool sub_00000001435B7830(Object_1435B7830* pArg1)
{
#line 711 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg1->n48 == (E8)3, "m_stage == tactAsyncBatchMakeResidentStage::StartNextPatchBatch");
    if (pArg1->nB0 == sub_00000001435C8F40(&pArg1->nB8))
    {
        sub_00000001435C78E0(&pArg1->nB8);
        sub_00000001435C8E30(&pArg1->nB8);
        sub_00000001435C78A0(&pArg1->nD0);
        sub_00000001435C8E00(&pArg1->nD0);
        pArg1->n48 = (E8)5;
        return false;
    }
    pArg1->n48 = (E8)4;
    Object_1435B7830_1 tLocal1;
    sub_0000000143594CF0((Object_143594CF0*)(&tLocal1), 0.0500000007f, (void*)4096, -1);
    Object_1435B7830_2* pLocal2 = (Object_1435B7830_2*)sub_00000001435C4B30(&pArg1->nB8, pArg1->nB0);
    sub_00000001435C8930((Object_1435C8930*)(&pArg1->nD0), sub_00000001435C8F60(&pLocal2->n10), g_000000014822ADDA);
    pArg1->n148 = sub_00000001435C8F60(&pLocal2->n10);
    pArg1->n14C = pArg1->n148;
    sub_000000014354AEC0(&pArg1->p10->n338);
    unsigned int nLocal3 = 0;
    for (; nLocal3 < (unsigned int)sub_00000001435C8F60(&pLocal2->n10); ++nLocal3)
    {
        Object_1435B7830_5* pLocal4 = (Object_1435B7830_5*)sub_00000001435C4C20(&pLocal2->n10, nLocal3);
        Object_1435B7830_4* pLocal5 = (Object_1435B7830_4*)((Object_1435C4AC0*)(&pArg1->nD0))->sub_00000001435C4AC0(nLocal3);
        pLocal5->p00 = pArg1;
        pLocal5->n08 = nLocal3;
        pLocal5->n0E = 0;
        pLocal5->n0F = 0;
        pLocal5->n10 = 0;
        pLocal5->p18 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p10->n890), pLocal4->n50);
        pLocal5->p20 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p10->n890), pLocal4->n64);
        Object_1435B7830_6 tLocal6;
        tLocal6.n00 = 0;
        tLocal6.n04 = pLocal4->n50;
        tLocal6.n08 = 0;
        tLocal6.n0C = pLocal4->n78;
        sub_000000014354B090((Object_14354B090*)(&pArg1->p10->n338), &pLocal4->n40, pLocal4->n68, 0, 0, 0, &tLocal6.n08, &tLocal6, pLocal5->p18, 0, 1, 0, (void*)sub_00000001435B7CC0, pLocal5, (Object_14354DFE0**)(&pLocal5->n30), 0);
        sub_0000000143594D80((Object_143594D80*)(&tLocal1), pLocal4->p70, pLocal4->n64);
    }
    sub_000000014354AFB0(&pArg1->p10->n338);
    sub_00000001435BA930(pArg1, &pLocal2->n00, &tLocal1, 1);
    unsigned char nLocal7 = 0;
    sub_000000014355C890(&tLocal1);
    return *(bool*)&nLocal7;
}
