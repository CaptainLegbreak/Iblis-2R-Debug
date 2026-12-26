// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_140549BF0;
struct Object_14357DF10;
struct Object_14357DF10_1;
struct Object_14357DF10_3;
struct Object_1435D6680;
struct Object_1435D66D0;
struct Object_1435D66D0_1;
struct Object_1435D66D0_2;
struct Object_1435D66D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x10B];
    int n10C;                           // 0x10C
    int n110;                           // 0x110
    char _unk0x114[0x2C];
    int n140;                           // 0x140
    char _unk0x144[0x28];
    int n16C;                           // 0x16C
    unsigned int n170;                  // 0x170
    char _unk0x174[0xC];
    Object_1435D66D0_2* p180;           // 0x180
    unsigned int n188;                  // 0x188
};
struct Object_1435D66D0_1
{
    Object_1435D66D0_1() = default; Object_1435D66D0_1(int);
    int _unk0x00;
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    int n10;                            // 0x10
    int _unk0x14;
};
struct Object_1435D66D0_2
{
    char _unk0x00[0x18];
    unsigned int n18;                   // 0x18
};

void sub_0000000140549BF0(Object_140549BF0*);   // 0x0000000140549BF0
unsigned char sub_000000014357DF10(Object_14357DF10_1*, Object_14357DF10*, unsigned int*, int*, Object_14357DF10_3*);   // 0x000000014357DF10
int sub_00000001435D6680(Object_1435D6680*);   // 0x00000001435D6680

// 0x00000001435D66D0
bool sub_00000001435D66D0(Object_1435D66D0* pArg1, unsigned int nArg2)
{
    Object_1435D66D0_1 tLocal1;
    unsigned int nLocal2;
    if (pArg1->n140 != 6 || nArg2 < (unsigned int)sub_00000001435D6680((Object_1435D6680*)pArg1) || !pArg1->p180 || (tLocal1.n04 = nArg2, tLocal1.n08 = pArg1->n110 - (nArg2 - pArg1->n10C), (E8)sub_000000014357DF10((Object_14357DF10_1*)pArg1->p180, (Object_14357DF10*)(&tLocal1.n04), &nLocal2, (int*)(&tLocal1), (Object_14357DF10_3*)(&tLocal1.n10)) != E8()))
    {
        return false;
    }
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\file_streamer.cpp"
    D2_ASSERT_TEXT(nLocal2 >= pArg1->n188 && nLocal2 < pArg1->p180->n18, "startBlock >= m_currentBlock && startBlock < m_header->blockCount");
    sub_0000000140549BF0((Object_140549BF0*)(&pArg1->n00));
    pArg1->n188 = nLocal2;
    pArg1->n16C = tLocal1.n10;
    pArg1->n170 = nArg2;
    return true;
}
