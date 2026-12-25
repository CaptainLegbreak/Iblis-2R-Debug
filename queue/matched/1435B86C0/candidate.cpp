// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14354EA80;
struct Object_14354EC10_1;
struct Object_1435B86C0;
struct Object_1435B86C0_1;
struct Object_1435B86C0_2;
struct Object_1435B86C0_3;
struct Object_1435B86C0_4;
struct Object_1435B86C0_5;
struct Object_1435B86C0_6;
struct Object_1435B86C0_6
{
    char _unk0x00[0x28];
};
struct Object_1435B86C0_5
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
};
struct Object_1435B86C0_4
{
    char _unk0x00[0x28];
};
struct Object_1435B86C0_3
{
    char _unk0x00[0x10];
    Object_1435B86C0_5* p10;                // 0x10
    char _unk0x18[0x98];
    int nB0;                                // 0xB0
    char _unk0xB4[0x4];
    unsigned char nB8;                      // 0xB8
};
struct Object_1435B86C0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1435B86C0_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    unsigned char n14;                      // 0x14
    char _unk0x15[0x3B];
    int n50;                                // 0x50
    char _unk0x54[0x10];
    int n64;                                // 0x64
};
struct Object_1435B86C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
    char _unk0x10[0x8];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void* sub_000000014354EA80(Object_14354EA80*, int);   // 0x000000014354EA80
int sub_000000014354EC10(Object_14354EC10_1*, void*);   // 0x000000014354EC10
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void* sub_00000001435C4B30(void*, unsigned int);   // 0x00000001435C4B30
void* sub_00000001435C4BA0(void*, unsigned int);   // 0x00000001435C4BA0
bool sub_00000001435D18D0(void*, int, void*, int, void*, int);   // 0x00000001435D18D0
int sub_00000001435D2270(void*, int);   // 0x00000001435D2270
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435B86C0
bool sub_00000001435B86C0(Object_1435B86C0_3* pArg1, Object_1435B86C0* pArg2)
{
#line 947 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg2->n0F && pArg2->n0E, "ctx.baseFileReady && ctx.patchReady");
#line 948 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg2->n0D) == Byte(0) && Byte(pArg2->n0C) == Byte(0), "ctx.baseFileResult == tactResult::Success && ctx.patchResult == tactResult::Success");
#line 949 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp"
    D2_ASSERT_TEXT(pArg2->p18 && pArg2->p20, "ctx.baseCData && ctx.patchData");
    Object_1435B86C0_1* pLocal1 = (Object_1435B86C0_1*)sub_00000001435C4BA0(&((Object_1435B86C0_2*)sub_00000001435C4B30(&pArg1->nB8, pArg1->nB0))->n10, pArg2->n08);
    int nLocal2 = sub_00000001435D2270(pArg2->p20, pLocal1->n64);
    if (nLocal2 != pLocal1->n10)
    {
        Object_1435B86C0_4 tLocal3;
        sub_000000014355BE40(&tLocal3, &pLocal1->n14);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 957, (char const*)"Failed to prepare patch for key %s due to corrupt patch file.", &tLocal3);
        return false;
    }
    pArg2->p28 = sub_000000014354EA80((Object_14354EA80*)(&pArg1->p10->n890), pLocal1->n10);
    bool bLocal4 = sub_00000001435D18D0(pArg2->p28, nLocal2, pArg2->p18, pLocal1->n50, pArg2->p20, pLocal1->n64);
    sub_000000014354EC10((Object_14354EC10_1*)(&pArg1->p10->n890), pArg2->p18);
    pArg2->p18 = nullptr;
    sub_000000014354EC10((Object_14354EC10_1*)(&pArg1->p10->n890), pArg2->p20);
    pArg2->p20 = nullptr;
    if (Byte(bLocal4) != Byte(0))
    {
        Object_1435B86C0_6 tLocal5;
        sub_000000014355BE40(&tLocal5, &pLocal1->n14);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_batch_make_resident_state.cpp", 981, (char const*)"Failed to apply patch for key %s due to corrupt patch file. Error (%u): %s", &tLocal5, bLocal4, tactResultString(bLocal4));
        return false;
    }
    return true;
}
