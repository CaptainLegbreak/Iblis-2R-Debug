// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include <cstring>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B3B9F0;
struct Object_140B3B9F0_1;
struct Object_140B3B9F0_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140B3B9F0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_0000000140B46C20(void*);   // 0x0000000140B46C20
void* sub_0000000140B46F30(void*, void*);   // 0x0000000140B46F30
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140B3B9F0
void* sub_0000000140B3B9F0(Object_140B3B9F0* pArg1)
{
    if (!pArg1)
    {
        sub_00000001409A7A00();
#line 1104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptPresetPath");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B3B9F0_1* pLocal1 = (Object_140B3B9F0_1*)sub_0000000140B46C20(sub_0000000141A00380());
    pLocal1->n00 = pArg1->n00;
    void* pLocal2 = sub_0000000141A00380();
    void* pLocal3 = (void*)(unsigned long long)pLocal1->n00;
    pLocal1->p08 = sub_0000000140B46F30(pLocal2, pLocal3);
    memcpy(pLocal1->p08, pArg1->p08, (unsigned long long)pLocal1->n00 * 12);
    return pLocal1;
}
