// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_14354EC10_1;
struct Object_143557510;
struct Object_143557510_1;
struct Object_143557510_2;
struct Object_143557510_3;
struct Object_143557510_3
{
    char _unk0x00[0x890];
    unsigned char n890;                     // 0x890
};
struct Object_143557510_2
{
    char _unk0x00[0x28];
};
struct Object_143557510_1
{
    char _unk0x00[0x28];
};
struct Object_143557510
{
    char _unk0x00[0x10];
    Object_143557510_3* p10;                // 0x10
    char _unk0x18[0x38];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x7];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x13];
    unsigned char n6C;                      // 0x6C
    char _unk0x6D[0x2B];
    long long n98;                          // 0x98
    char _unk0xA0[0x4];
    unsigned int nA4;                       // 0xA4
    unsigned int nA8;                       // 0xA8
    char _unk0xAC[0x24];
    long long nD0;                          // 0xD0
    char _unk0xD8[0x14];
    unsigned int nEC;                       // 0xEC
    char _unk0xF0[0x40];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x97];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x4F];
    unsigned char n218;                     // 0x218
};

void* tactResultString(unsigned char);   // 0x0000000143533950
// iblis: differs its verified types are not declared in this unit
void* sub_000000014354D430(void*, void*);   // 0x000000014354D430
int sub_000000014354EC10(Object_14354EC10_1*, void*);   // 0x000000014354EC10
bool sub_000000014355F270(void*);   // 0x000000014355F270
bool sub_000000014355F2B0(void*);   // 0x000000014355F2B0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143557510
bool sub_0000000143557510(Object_143557510* pArg1)
{
#line 1449 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(Byte(pArg1->n50) == Byte(15), "m_stage == tactAsyncFileReadStage::Finalize");
#line 1450 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(sub_000000014355F270(&pArg1->n130) && sub_000000014355F2B0(&pArg1->n1C8), "m_contextPool.IsEmpty() && m_contextPtrs.IsEmpty()");
    pArg1->n50 = 16;
    if (Byte(pArg1->n218) != Byte(0))
    {
        Object_143557510_1 tLocal1;
        sub_000000014354D430(&tLocal1, &pArg1->n58);
        Object_143557510_2 tLocal2;
        sub_000000014354D430(&tLocal2, &pArg1->n6C);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp", 0x5B5, (char const*)"Failed to download missing data for target '%s|%s'. Error(%u) : %s", &tLocal1, &tLocal2, pArg1->n218, tactResultString(pArg1->n218));
        if (Byte(pArg1->n218) != Byte(11) && Byte(pArg1->n218) != Byte(10))
            pArg1->n218 = 7;
        return *(bool*)&pArg1->n218;
    }
    if (pArg1->nD0 != pArg1->n98)
    {
#line 1472 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
        D2_ASSERT_TEXT(pArg1->nEC <= pArg1->nA4, "m_alignedCSpan.offset <= m_requestedCSpan.offset");
        unsigned int nLocal3 = pArg1->nA4 - pArg1->nEC;
        long long nLocal4 = (unsigned long long)nLocal3 + pArg1->nD0;
        memcpy((void*)pArg1->n98, (const void*)nLocal4, pArg1->nA8);
        sub_000000014354EC10((Object_14354EC10_1*)(&pArg1->p10->n890), (void*)pArg1->nD0);
        pArg1->nD0 = 0;
    }
    return false;
}
