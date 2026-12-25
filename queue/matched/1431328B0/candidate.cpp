// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1431328B0;
struct Object_1431328B0_1;
struct Object_1431328B0_2;
struct Object_1431328B0_3;
struct Object_1431328B0_3
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_1431328B0_2
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_1431328B0_1
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                     // 0x1D8
};
struct Object_1431328B0
{
    char _unk0x00[0xB0];
    void* pB0;                              // 0xB0
    void* pB8;                              // 0xB8
    Object_1431328B0_1* pC0;                // 0xC0
    void* pC8;                              // 0xC8
    Object_1431328B0_3* pD0;                // 0xD0
    Object_1431328B0_2* pD8;                // 0xD8
    char _unk0xE0[0x750];
    void* p830;                             // 0x830
};

bool sub_00000001430E30D0(void*, void*);   // 0x00000001430E30D0
void sub_0000000143133EF0(void*, void*, void*, void*);   // 0x0000000143133EF0
void sub_0000000143135210(void*, void*, void*);   // 0x0000000143135210
void sub_00000001431354E0(void*, void*, void*);   // 0x00000001431354E0
void sub_00000001431358B0(void*, void*, void*);   // 0x00000001431358B0

// 0x00000001431328B0
void sub_00000001431328B0(Object_1431328B0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_1431328B0_1* pArg6, Object_1431328B0_2* pArg7, void* pArg8, void* pArg9, Object_1431328B0_3* pArg10)
{
    pArg1->pB0 = pArg4;
    pArg1->pB8 = pArg5;
    pArg1->pC0 = pArg6;
    pArg1->pD8 = pArg7;
    pArg1->p830 = pArg8;
    pArg1->pC8 = pArg9;
    pArg1->pD0 = pArg10;
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\smaa.cpp"
    D2_ASSERT_TEXT(sub_00000001430E30D0(&pArg6->n1D8, &pArg7->n1D8), "mainColor->m_size == velocity->m_size");
#line 42 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\smaa.cpp"
    D2_ASSERT_TEXT(sub_00000001430E30D0(&pArg6->n1D8, &pArg10->n1D8), "mainColor->m_size == linearDepth->m_size");
    sub_0000000143135210(pArg1, pArg2, pArg3);
    sub_00000001431354E0(pArg1, pArg2, pArg3);
    sub_00000001431358B0(pArg1, pArg2, pArg3);
    sub_0000000143133EF0(pArg1, pArg2, pArg3, nullptr);
}
