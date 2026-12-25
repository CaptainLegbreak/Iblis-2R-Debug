// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};
struct Object_1435638C0;
struct Object_1435638C0
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
bool sub_0000000143564180(void*, void*, void*, void*, unsigned char);   // 0x0000000143564180
void* sub_0000000143566190(void*);   // 0x0000000143566190
void sub_00000001435662F0(void*);   // 0x00000001435662F0
bool sub_0000000143566420(void*);   // 0x0000000143566420
void* sub_0000000143566460(void*);   // 0x0000000143566460
int sub_00000001435A5220(void*, void*, unsigned int, void*);   // 0x00000001435A5220

// 0x00000001435638C0
int sub_00000001435638C0(void* pArg1, void* pArg2, int nArg3, void* pArg4, unsigned char* pArg5)
{
    if (bcIsStrNullOrEmpty((char*)pArg4))
    {
        *pArg5 = 3;
        return 0;
    }
    void* pLocal1;
    sub_0000000143566190(&pLocal1);
    Object_1435638C0 tLocal2;
    *pArg5 = sub_0000000143564180(pArg1, pArg4, &tLocal2, &pLocal1, 1);
    if (Byte(*pArg5) != Byte(0))
    {
        int nLocal3 = 0;
        sub_00000001435662F0(&pLocal1);
        return nLocal3;
    }
#line 213 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\file_manifest\\file_manifest_cache.cpp"
    D2_ASSERT_TEXT(sub_0000000143566420(&pLocal1), "reader");
    int nLocal4 = sub_00000001435A5220(sub_0000000143566460(&pLocal1), pArg2, nArg3, tLocal2.p38);
    sub_00000001435662F0(&pLocal1);
    return nLocal4;
}
