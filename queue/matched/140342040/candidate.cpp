// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstddef>
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140342400;
struct Object_140342400
{
    char _unk0x00[0x310];
    void* n310;                             // 0x310
};

void sub_0000000140341F50(void*, void*, int);   // 0x0000000140341F50
int sub_0000000140342400(Object_140342400*);   // 0x0000000140342400
void* sub_0000000140344000(void*, void*);   // 0x0000000140344000

// 0x0000000140342040
void sub_0000000140342040(Object_140342400* pArg1, unsigned char* szStr, int nArg3)
{
#line 492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT(szStr != NULL);
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugViewConnection.cpp"
    D2_ASSERT_TEXT((unsigned int)sub_0000000140342400(pArg1) > 0, "GetDataLeft() > 0");
    int nLocal1 = strlen((const char*)pArg1->n310);
    int nLocal2 = nArg3 - 1;
    unsigned int nLocal3 = *(unsigned int*)sub_0000000140344000(&nLocal1, &nLocal2);
    sub_0000000140341F50(pArg1, szStr, nLocal3);
    szStr[(unsigned long long)nLocal3] = 0;
}
