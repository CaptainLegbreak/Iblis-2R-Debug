// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143EB06B0;
struct Object_143EB06B0_1;
struct Object_143EB06B0_2;
struct Object_143EB06B0_3;
struct Object_143EB06B0
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_143EB06B0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    int n03;                            // 0x03
    int n07;                            // 0x07
    char _unk0x0B[0x5];
};
#pragma pack(pop)
struct Object_143EB06B0_2
{
    char _unk0x00[0xF];
    unsigned char n0F;                  // 0x0F
};
struct Object_143EB06B0_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
    int n18;                            // 0x18
};

extern char g_00000001489AF270[];   // 0x00000001489AF270
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000143EB06B0
int CodecReadHeader(Object_143EB06B0_2* pArg1, void* pArg2, Object_143EB06B0_3* pArg3)
{
    Object_143EB06B0 tLocal6;
    tracy::ZoneScoped(&tLocal6, g_00000001489AF270, 1);
    void* pLocal7 = pArg2;
    if (!pArg1 || !pArg2)
    {
        int nLocal1 = 0;
        sub_000000014033AAB0(&tLocal6);
        return nLocal1;
    }
    void* pLocal8 = (void*)15;
    if (pArg2 < (void*)15)
    {
        int nLocal2 = 0;
        sub_000000014033AAB0(&tLocal6);
        return nLocal2;
    }
    Object_143EB06B0_1 tLocal9;
    memcpy(&tLocal9, pArg1, 15);
    pArg1 = (Object_143EB06B0_2*)(&pArg1->n0F);
    pLocal7 = (char*)pLocal7 - 15;
    if (tLocal9.n00 != 116)
    {
        int nLocal3 = 0;
        sub_000000014033AAB0(&tLocal6);
        return nLocal3;
    }
    pArg3->n04 = tLocal9.n01;
    pArg3->n0C = 0;
    pArg3->n08 = tLocal9.n07;
    pArg3->n14 = tLocal9.n02;
    pArg3->n18 = tLocal9.n03;
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
    D2_ASSERT_TEXT(tLocal9.n02 <= 32, "header.spriteDirections <= 32");
    if (tLocal9.n02 > 32)
    {
        tLocal9.n02 = 32;
    }
    unsigned long long nLocal10 = (unsigned long long)(unsigned int)tLocal9.n02 << 2;
    if (pLocal7 < (void*)nLocal10)
    {
        int nLocal4 = 0;
        sub_000000014033AAB0(&tLocal6);
        return nLocal4;
    }
    memcpy((char*)pArg3 + 28, pArg1, nLocal10);
    pArg1 = (Object_143EB06B0_2*)(&pArg1->n0F);
    pLocal7 = (char*)pLocal7 - nLocal10;
    *(int*)((char*)pArg3 + (unsigned long long)(unsigned int)tLocal9.n02 * 4 + 28) = *(int*)&pArg2;
    int nLocal11 = 0;
    for (; nLocal11 < tLocal9.n02; ++nLocal11)
    {
#line 762 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Codec.cpp"
        D2_ASSERT_TEXT((unsigned int)(*(int*)((char*)pArg3 + (long long)nLocal11 * 4 + 28)) < (unsigned int)(*(int*)((char*)pArg3 + (long long)(nLocal11 + 1) * 4 + 28)), "ptCelData->dwOffsets[i] < ptCelData->dwOffsets[i + 1]");
    }
    pArg3->n00 = (unsigned char)(pArg3->n00 | 2);
    int nLocal5 = 1;
    sub_000000014033AAB0(&tLocal6);
    return nLocal5;
}
