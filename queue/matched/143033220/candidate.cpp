// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_143033220;
#pragma pack(push, 1)
struct Object_143033220
{
    int n00;                            // 0x00
    void* p04;                          // 0x04
    char _unk0x0C[0x20];
    unsigned char n2C;                  // 0x2C
};
#pragma pack(pop)

int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x0000000143033220
bool sub_0000000143033220(Object_143033220* vertexType, void* pArg2)
{
#line 223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\granny_data.h"
    D2_ASSERT_TEXT(vertexType, "vertexType");
    while (vertexType->n00)
    {
        if (!bcStrCmp(vertexType->p04, pArg2))
        {
            return true;
        }
        vertexType = (Object_143033220*)(&vertexType->n2C);
    }
    return false;
}
