// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143552180;
struct Object_143552180_1;
#pragma pack(push, 1)
struct Object_143552180
{
    char _unk0x00[0x98];
    void* p98;                          // 0x98
    char _unk0xA0[0x4];
    void* pA4;                          // 0xA4
    char _unk0xAC[0xC];
    int nB8;                            // 0xB8
    char _unk0xBC[0xC];
    int nC8;                            // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
    char _unk0xD8[0xC];
    void* pE4;                          // 0xE4
    void* pEC;                          // 0xEC
};
#pragma pack(pop)
struct Object_143552180_1
{
    void* _unk0x00[1];
};

void sub_0000000143552020(void*);   // 0x0000000143552020

// 0x0000000143552180
void sub_0000000143552180(Object_143552180* pArg1)
{
#line 300 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\async_state\\async_file_read_state.cpp"
    D2_ASSERT_TEXT(pArg1->nB8 == 1, "m_eType == tactEncodingType::Uncompressed");
    sub_0000000143552020(pArg1);
    *(Object_143552180_1*)&pArg1->pEC = *(Object_143552180_1*)&pArg1->pA4;
    *(Object_143552180_1*)&pArg1->pE4 = *(Object_143552180_1*)&pArg1->pA4;
    pArg1->nC8 = *(int*)((char*)pArg1 + 168);
    pArg1->pD0 = pArg1->p98;
}
