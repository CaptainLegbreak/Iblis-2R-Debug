// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14483E410;
struct Object_14483E410_1;
struct Object_14483E410_2;
struct Object_14483E410_3;
struct Object_14483E410_4;
struct Object_144858F60_1;
struct Object_14483E410_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14483E410_3
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
};
struct Object_14483E410_2
{
    char _unk0x00[0x38];
};
struct Object_14483E410_1
{
    char _unk0x00[0x60];
};
struct Object_14483E410
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_144858F60_1
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000144838040(void*, void*);   // 0x0000000144838040
void* sub_000000014484DFA0(void*, void*, void*);   // 0x000000014484DFA0
void* sub_000000014484EA30(void*, void*, void*);   // 0x000000014484EA30
void* sub_0000000144853380(void*);   // 0x0000000144853380
void sub_0000000144854A60(void*);   // 0x0000000144854A60
void sub_0000000144854CC0(void*);   // 0x0000000144854CC0
void* sub_00000001448552A0(void*);   // 0x00000001448552A0
void* sub_0000000144858F60(Object_144858F60_1*);   // 0x0000000144858F60

// 0x000000014483E410
void* sub_000000014483E410(Object_14483E410* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n28;
    Object_14483E410_1 tLocal2;
    Object_14483E410_2 tLocal3;
    Object_14483E410_3 tLocal4;
    sub_000000014484DFA0(pLocal1, &tLocal4, sub_000000014484EA30(&tLocal2, pArg2, sub_0000000144853380(&tLocal3)));
    sub_0000000144854A60(&tLocal2);
    sub_0000000144854CC0(&tLocal3);
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CPresenceHandler.cpp"
    D2_ASSERT_TEXT(tLocal4.n18, "res.second");
    Object_144858F60_1* pLocal5 = (Object_144858F60_1*)(&((Object_14483E410_4*)sub_00000001448552A0(&tLocal4))->n28);
    sub_0000000144858F60(pLocal5);
    sub_0000000144838040(&pLocal5->n00, pArg2);
    return pLocal5;
}
