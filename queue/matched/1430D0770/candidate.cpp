// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1410249B0;
struct Object_1430D0D20;
struct Object_1430D0E30;
struct Object_1430D0770;
struct Object_1430D0770_1;
struct Object_1430D0770_2;
struct Object_1430D0770_3;
struct Object_1430D0770
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_1430D0770_1
{
    char _unk0x00[0x130];
    void* p130;                         // 0x130
    void* p138;                         // 0x138
    void* p140;                         // 0x140
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
};
struct Object_1430D0770_2
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
};
struct Object_1430D0770_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_1430D0770
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*, void*, void*);
};

void* sub_00000001410249B0(Object_1410249B0*);   // 0x00000001410249B0
namespace Renderer { 
unsigned char* GetInstance();   // 0x0000000142B78350
}
int pmGetFormatTypeFlags(int, int);   // 0x0000000142E80030
void* sub_00000001430C4C50(void*, void*, void*);   // 0x00000001430C4C50
void sub_00000001430D0D20(Object_1430D0D20*);   // 0x00000001430D0D20
void sub_00000001430D0E30(Object_1430D0E30*, int);   // 0x00000001430D0E30
int sub_00000001433C7FD0(unsigned char);   // 0x00000001433C7FD0

// 0x00000001430D0770
void sub_00000001430D0770(Object_1430D0770_1* pArg1, Object_1430D0770_3* pArg2, void* pArg3, void* pArg4, void* pArg5, Object_1430D0770* pArg6, void* pArg7, void* pArg8, void* pArg9)
{
#line 32 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\assao_pass.cpp"
    D2_ASSERT_TEXT_MESSAGE(!pmGetFormatTypeFlags(sub_00000001433C7FD0(pArg6->n1E4), 32), "(pmGetFormatTypeFlags(depth->m_format) & pmFormatTypeFlags::Depth) == pmFormatTypeFlags::None", "Requires a linear depth buffer");
    pArg1->p138 = pArg5;
    pArg1->p140 = pArg6;
    pArg1->p148 = pArg7;
    pArg1->p150 = pArg8;
    pArg1->p158 = pArg9;
    sub_00000001430D0D20((Object_1430D0D20*)pArg1);
    sub_00000001430D0E30((Object_1430D0E30*)pArg1, ((Object_1430D0770_2*)sub_00000001410249B0((Object_1410249B0*)Renderer::GetInstance()))->n34);
    pArg1->p130 = sub_00000001430C4C50(pArg2->p10, pArg3, pArg4);
    ((Interface_1430D0770*)pArg1)->vf4(pArg2, pArg3, pArg4);
}
