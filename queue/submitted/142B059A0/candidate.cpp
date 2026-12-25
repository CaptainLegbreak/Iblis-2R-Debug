// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1413AE450;
struct Object_142B059A0;
struct Object_142B059A0_1;
struct Object_142B059A0_2;
struct Object_142B059A0_3;
struct Object_142B059A0_4;
struct Object_142B059A0_4
{
    void* _unk0x00[2];
};
struct Object_142B059A0_3
{
    void* _unk0x00[2];
};
struct Object_142B059A0_2
{
    void* _unk0x00[2];
};
struct Object_142B059A0_1
{
    char _unk0x00[0x10];
};
struct Object_142B059A0
{
    virtual void Slot0();
    virtual void* Slot1(void*);
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F540(void*);   // 0x000000014106F540
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
int sub_00000001413AE450(Object_1413AE450*);   // 0x00000001413AE450
void* sub_0000000142B05B50(void*, void*, int, void*, void*, void*);   // 0x0000000142B05B50

// 0x0000000142B059A0
void* sub_0000000142B059A0(void* pArg1, void* pArg2, void* pArg3)
{
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
    D2_ASSERT_TEXT(sub_00000001410495A0(pArg2, nullptr), "prevInstance != nullptr");
    Object_142B059A0* pLocal1 = (Object_142B059A0*)sub_000000014067B010(pArg2);
    Object_142B059A0_1 tLocal2;
    void* pLocal3 = pLocal1->Slot1(&tLocal2);
    Object_142B059A0_2 tLocal4;
    Object_142B059A0_2* pLocal5 = &tLocal4;
    void* pLocal6 = sub_0000000140675AB0(pLocal5, pArg2);
    void* pLocal7 = sub_000000014067B010(pArg2);
    Object_142B059A0_3 tLocal8;
    int nLocal9 = sub_00000001413AE450((Object_1413AE450*)sub_000000014106B440(sub_00000001413ADA80(pLocal7, &tLocal8)));
    void* pLocal10 = sub_000000014067B010(pArg2);
    Object_142B059A0_4 tLocal11;
    void* pLocal12 = sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal10, &tLocal11)));
    sub_0000000142B05B50(pArg1, pLocal12, nLocal9, pLocal6, pArg3, pLocal3);
    sub_0000000141066C60(&tLocal11);
    sub_0000000141066C60(&tLocal8);
    sub_0000000140679190(pArg2);
    return pArg1;
}
