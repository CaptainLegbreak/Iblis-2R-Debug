// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14037CD20;
struct Object_14037CD20_1;
struct Object_14037CD20_2;
struct Object_14037CD20_3;
struct Object_14037CD20_3
{
    void* _unk0x00[2];
};
struct Object_14037CD20_2
{
    void* _unk0x00[1];
};
struct Object_14037CD20_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
};
struct Object_14037CD20
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
    virtual void Slot3();
    virtual void Slot4(void*);
};

void* sub_0000000140380870(void*, void*);   // 0x0000000140380870
void* sub_0000000140382A00(void*, void*);   // 0x0000000140382A00
void sub_0000000140386610(void*);   // 0x0000000140386610
void* sub_000000014038D040(void*, void*, void*, unsigned char);   // 0x000000014038D040
void sub_000000014038EBA0(void*);   // 0x000000014038EBA0
void* sub_000000014038FF90(void*);   // 0x000000014038FF90
void* sub_0000000140390D20(void*);   // 0x0000000140390D20

// 0x000000014037CD20
void* sub_000000014037CD20(void* pArg1, void* pArg2)
{
#line 918 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(!sub_000000014038FF90(pArg1), "Impl() == nullptr");
    Object_14037CD20* pLocal1 = (Object_14037CD20*)sub_000000014038FF90(pArg2);
    if (!pLocal1)
        return sub_0000000140390D20(pArg1);
    Object_14037CD20_1 tLocal2;
    pLocal1->Slot2(&tLocal2);
    void* pLocal3 = sub_000000014038D040(pArg1, tLocal2.p00, tLocal2.p08, tLocal2.n10);
    Object_14037CD20_2 tLocal4;
    Object_14037CD20_3 tLocal5;
    sub_0000000140380870(&tLocal5, sub_0000000140382A00(&tLocal4, pArg1));
    pLocal1->Slot4(pLocal3);
    sub_000000014038EBA0(&tLocal5);
    void* pLocal6 = sub_0000000140390D20(pArg1);
    sub_0000000140386610(&tLocal5);
    return pLocal6;
}
