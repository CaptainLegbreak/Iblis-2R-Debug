// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14184DE20;
struct Object_14184DE20_1;
struct Object_14184DE20_2;
struct Object_14184DE20_3;
struct Object_14184DE20_2
{
    void* p00;                              // 0x00
};
#pragma pack(push, 1)
struct Object_14184DE20_3
{
    char _unk0x00[0x34];
    Object_14184DE20_2 t34;                 // 0x34
};
#pragma pack(pop)
struct Object_14184DE20_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_14184DE20
{
    char _unk0x00[0x10];
    Object_14184DE20_1* p10;                // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x57];
    char* p70;                              // 0x70
};

extern void* g_0000000145FF2690;   // 0x0000000145FF2690
void* sub_0000000141858020(void*, int);   // 0x0000000141858020

// 0x000000014184DE20
void* sub_000000014184DE20(void* pArg1, void* pArg2, short nArg3)
{
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\attachment.cpp"
    D2_ASSERT_TEXT(nArg3 >= 0 && nArg3 < ((Object_14184DE20*)pArg1)->p10->n20, "0 <= boneIndex && boneIndex < m_skeleton->m_boneCount");
    char cLocal1 = ((Object_14184DE20*)pArg1)->p70[nArg3];
    if (cLocal1 >= 0)
    {
        void* pLocal2 = &((Object_14184DE20*)pArg1)->n18;
        *(Object_14184DE20_2*)pArg2 = ((Object_14184DE20_3*)sub_0000000141858020(pLocal2, cLocal1))->t34;
        return pArg2;
    }
    ((Object_14184DE20_2*)pArg2)->p00 = g_0000000145FF2690;
    return pArg2;
}
