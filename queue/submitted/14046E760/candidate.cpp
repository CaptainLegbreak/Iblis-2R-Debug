// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14046E760;
struct Object_14046E760_1;
struct Object_1404711D0_Arg2;
struct Object_1404711D0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_14046E760_1
{
    void* _unk0x00[2];
};
struct Object_14046E760
{
    void* _unk0x00[4];
};

extern void* g_0000000145BEFE18;   // 0x0000000145BEFE18
extern void* g_0000000149955148;   // 0x0000000149955148
extern unsigned char g_0000000149D56648;   // 0x0000000149D56648
void sub_000000014041C7D0(void*);   // 0x000000014041C7D0
void sub_00000001404711D0(void*, Object_1404711D0_Arg2);   // 0x00000001404711D0
void* sub_0000000140474460(void*, void*, void*);   // 0x0000000140474460
bool sub_0000000140479BF0(void*, void*);   // 0x0000000140479BF0
void* sub_00000001419D0A00(void*, void*, int, void*);   // 0x00000001419D0A00
void* sub_00000001419D0F70();   // 0x00000001419D0F70

// 0x000000014046E760
void sub_000000014046E760(void* pArg1)
{
    if (!g_0000000149D56648)
        return;
#line 125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\LootFilterPersistence.cpp"
    D2_ASSERT_TEXT(sub_0000000140479BF0(pArg1, g_0000000145BEFE18), "document.HasMember(kMemberFieldCurrentVersion)");
    void* pLocal1 = sub_00000001419D0F70();
    void* pLocal2 = g_0000000149955148;
    Object_14046E760 tLocal3;
    sub_00000001419D0A00(pLocal1, &tLocal3, 0, pLocal2);
    Object_14046E760_1 tLocal4;
    sub_00000001404711D0(&tLocal3, *(Object_1404711D0_Arg2*)sub_0000000140474460(&tLocal4, &tLocal3, pArg1));
    sub_000000014041C7D0(&tLocal3);
}
