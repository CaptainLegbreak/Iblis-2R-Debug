// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143617C20;
struct Object_143617C20_1;
struct Object_143617C20_1
{
    void* _unk0x00[2];
};
struct Object_143617C20
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x1C];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    void* p68;                              // 0x68
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
int sub_00000001436191B0(void*, void*);   // 0x00000001436191B0
void sub_0000000143645B60(void*);   // 0x0000000143645B60

// 0x0000000143617C20
int sub_0000000143617C20(Object_143617C20* pArg1)
{
    if (pArg1->n38 != 4 && pArg1->n38 != 5)
        return 5;
#line 1711 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\dynamic\\container_index.cpp"
    D2_ASSERT_TEXT(pArg1->p68, "m_shmemCtrl.freeSpaceTable");
    Object_143617C20_1 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n58);
    void* pLocal2 = pArg1->p68;
    sub_0000000143645B60(pLocal2);
    int nLocal3 = sub_00000001436191B0(pArg1, nullptr);
    sub_0000000140A26BD0(&tLocal1);
    return nLocal3;
}
