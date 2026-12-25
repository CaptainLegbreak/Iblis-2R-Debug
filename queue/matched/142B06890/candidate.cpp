// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_142F682B0;

void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
bool sub_00000001410495A0(void*, void*);   // 0x00000001410495A0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
int sub_0000000142F682B0(Object_142F682B0*);   // 0x0000000142F682B0

// 0x0000000142B06890
int sub_0000000142B06890(void* pArg1)
{
#line 578 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\unit_debugging.cpp"
    D2_ASSERT_TEXT(sub_00000001410495A0(pArg1, nullptr), "instance != nullptr");
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    int nLocal2 = 0;
    void* pLocal3 = sub_00000001406806C0(sub_000000014067B010(pArg1));
    int* pLocal4 = (int*)sub_0000000140689B60(pLocal3);
    for (int* pLocal5 = (int*)sub_000000014068AEE0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        int nLocal6 = *pLocal4;
        Object_142F682B0** pLocal7 = (Object_142F682B0**)sub_0000000140672C60(pLocal1, nLocal6);
        if (pLocal7)
            nLocal2 += sub_0000000142F682B0(*pLocal7);
    }
    int nLocal8 = nLocal2;
    sub_0000000140679190(pArg1);
    return nLocal8;
}
