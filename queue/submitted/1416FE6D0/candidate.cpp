// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1416F7AA0;
struct Object_1416FE6D0;
struct Object_1416FE6D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_000000014109B230(void*, int);   // 0x000000014109B230
void* sub_00000001416F7130();   // 0x00000001416F7130
bool sub_00000001416F7AA0(Object_1416F7AA0*);   // 0x00000001416F7AA0
void sub_00000001417936B0(void*);   // 0x00000001417936B0

// 0x00000001416FE6D0
void sub_00000001416FE6D0(Object_1416FE6D0* pArg1)
{
#line 839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Entity\\src\\entity_container.cpp"
    D2_ASSERT_TEXT(sub_00000001416F7AA0((Object_1416F7AA0*)sub_00000001416F7130()), "EntitySystem::GetInstance().IsThreadSafeForRegistry()");
    void* pLocal1 = &pArg1->n10;
    int* pLocal2 = (int*)sub_0000000140689B60(pLocal1);
    for (int* pLocal3 = (int*)sub_000000014068AEE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        int nLocal4 = *pLocal2;
        void* pLocal5 = pArg1->p08;
        sub_000000014109B230(pLocal5, nLocal4);
    }
    sub_00000001417936B0(&pArg1->n10);
}
