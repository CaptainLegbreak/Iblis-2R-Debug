// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141061AC0;
struct Object_141066270;
struct Object_14106F6E0;
struct Object_14106F770;
struct Object_142FA4180;
struct Object_141061AC0
{
    char _unk0x00[0x60];
};
struct Object_14106F6E0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000141061AC0(Object_141061AC0*);   // 0x0000000141061AC0
void sub_0000000141066270(Object_141066270*);   // 0x0000000141066270
void sub_0000000141066CA0(void*);   // 0x0000000141066CA0
// iblis: differs a destructor, called for a part of the object
bool sub_000000014106B3C0(void*);   // 0x000000014106B3C0
void* sub_000000014106B460(void*);   // 0x000000014106B460
void* sub_000000014106F6E0(Object_14106F6E0*);   // 0x000000014106F6E0
bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void* sub_000000014107A2A0(void*, void*);   // 0x000000014107A2A0
void* sub_0000000141998340();   // 0x0000000141998340
void sub_00000001419983E0(void*);   // 0x00000001419983E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
float sub_0000000142FA4180(Object_142FA4180*, void*);   // 0x0000000142FA4180
void sub_000000014378FC10();   // 0x000000014378FC10

// 0x000000014103E910
void sub_000000014103E910(void* pArg1)
{
#line 169 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismFrontend.cpp"
    D2_ASSERT_TEXT(sub_000000014106B3C0(pArg1), "visualDataDefinition");
    while (!sub_000000014106F770((Object_14106F770*)sub_000000014106B460(pArg1)))
    {
        sub_00000001419983E0(sub_0000000141998340());
        sub_000000014378FC10();
    }
    Object_141061AC0 tLocal1;
    sub_0000000141061AC0(&tLocal1);
    sub_000000014107A2A0(&tLocal1, pArg1);
    void* pLocal2 = sub_000000014106F6E0((Object_14106F6E0*)sub_0000000142B78350());
    sub_0000000142FA4180((Object_142FA4180*)pLocal2, &tLocal1);
    sub_0000000141066270((Object_141066270*)(&tLocal1));
    sub_0000000141066CA0(pArg1);
}
