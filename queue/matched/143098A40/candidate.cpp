// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143791750;

void* bcGetFilePos(Object_143791750*);   // 0x0000000143791750
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970

// 0x0000000143098A40
void sub_0000000143098A40(void* pArg1)
{
    unsigned char aLocal3[] = { 0, 0, 0, 0 };
    void* pLocal1 = bcGetFilePos((Object_143791750*)pArg1);
    if ((long long)pLocal1 & 3)
    {
        int nLocal4;
        int nLocal2 = sub_0000000143791970((void**)pArg1, aLocal3, (int)(4 - ((long long)pLocal1 & 3)), &nLocal4);
    }
#line 107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\shader_file.cpp"
    D2_ASSERT_TEXT(!((long long)bcGetFilePos((Object_143791750*)pArg1) & 3), "(bcGetFilePos(file) & 3) == 0");
}
