// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1437138D0;
struct Object_1437138D0_1;
struct Object_1437138D0_1
{
    char _unk0x00[0x40];
};
struct Object_1437138D0
{
    char _unk0x00[0x210];
};

void sub_00000001437D6850(unsigned long);   // 0x00000001437D6850
int sub_0000000143AE77D0(void*, void*, void*);   // 0x0000000143AE77D0
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);

// 0x00000001437138D0
void* sub_00000001437138D0(void* pArg1, void* pArg2)
{
    if (!pArg1)
    {
#line 128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsFile.cpp"
        D2_ASSERT_FAIL("filename");
        sub_00000001437D6850(87);
        return nullptr;
    }
    if (!pArg2)
    {
#line 129 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\Microsoft\\OsFile.cpp"
        D2_ASSERT_FAIL("mode");
        sub_00000001437D6850(87);
        return nullptr;
    }
    Object_1437138D0 tLocal1;
    int nLocal2 = MultiByteToWideChar(0xFDE9, 0, pArg1, -1, &tLocal1, 260);
    Object_1437138D0_1 tLocal3;
    int nLocal4 = MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &tLocal3, 32);
    if (nLocal2 == 0 || nLocal4 == 0)
        return nullptr;
    void* pLocal5;
    if (sub_0000000143AE77D0(&pLocal5, &tLocal1, &tLocal3))
        return nullptr;
    return pLocal5;
}
