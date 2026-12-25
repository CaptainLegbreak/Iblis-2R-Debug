// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B7F3A0;
struct Owner;
struct Object_140B7F3A0
{
    char _unk0x00[0x48];
    Owner* p48;                             // 0x48
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140B4B610(void*, void*);   // 0x0000000140B4B610
void* sub_0000000140B4B790(void*);   // 0x0000000140B4B790
void sub_0000000140B7FE90(Owner*);   // 0x0000000140B7FE90
void sub_0000000140B80220(void*, void*);   // 0x0000000140B80220
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B7F3A0
void sub_0000000140B7F3A0(Object_140B7F3A0* pArg1)
{
    void* pLocal1 = sub_0000000140B4B790(sub_0000000140A2E750());
    Object_140B7F3A0* pLocal2 = pArg1;
    sub_0000000140B4B610(pLocal1, &pLocal2);
    Owner* pLocal3 = pArg1->p48;
    if (!pLocal3)
        return;
    Owner* pLocal4 = pLocal3;
    if (!pLocal4)
    {
        sub_00000001409A7A00();
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
        D2_ASSERT_FAIL("ptPreTile");
        sub_00000001409AC000();
        exit(-1);
    }
    sub_0000000140B7FE90(pLocal4);
    void* pLocal5 = sub_0000000141A00380();
    sub_0000000140B80220(pLocal5, pLocal3);
    pArg1->p48 = nullptr;
}
