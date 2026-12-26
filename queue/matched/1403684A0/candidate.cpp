// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403916E0_1;
struct Object_1414A0620_1;
struct Object_1414A0620_2;
struct Object_1403684A0_1;
struct Object_1403684A0_2;
struct D2Point
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Object_1403684A0_1
{
    int n00;                            // 0x00
};
struct Object_1403684A0_2
{
    int n00;                            // 0x00
};

void* sub_0000000140348910(D2Point);   // 0x0000000140348910
// iblis: differs the records it takes are written out in this unit
void* sub_00000001403916E0(Object_1403916E0_1*);   // 0x00000001403916E0
int sub_00000001403F5BA0();   // 0x00000001403F5BA0
void sub_0000000140536CB0(D2Point);   // 0x0000000140536CB0
// iblis: differs the records it takes are written out in this unit
void sub_00000001409D1560(float*, float*);   // 0x00000001409D1560
void* sub_000000014149D1E0();   // 0x000000014149D1E0
bool sub_00000001414A0620(void*, Object_1414A0620_1*, Object_1414A0620_2*, void*);   // 0x00000001414A0620
bool GetRenderingToHD();   // 0x000000014158F0B0
void* sub_00000001436F0930(void*);   // 0x00000001436F0930

// 0x00000001403684A0
void sub_00000001403684A0(Object_1403684A0_1* pArg1, Object_1403684A0_2* pArg2)
{
    if (sub_00000001403F5BA0())
    {
        sub_0000000140536CB0(D2Point{ pArg1->n00, pArg2->n00 });
    }
#line 756 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(GetRenderingToHD(), "UISystem::GetRenderingToHD()");
    float fLocal2 = 0.0f;
    float fTop = 0.0f;
    D2Point tMouse;
    sub_00000001436F0930(&tMouse);
    D2Point tCopy;
    tCopy.nX = tMouse.nX;
    tCopy.nY = tMouse.nY;
    void* pLocal3 = sub_0000000140348910(tCopy);
    void* pLocal4 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal3));
    void* pLocal5 = sub_000000014149D1E0();
    sub_00000001414A0620(pLocal5, (Object_1414A0620_1*)(&fLocal2), (Object_1414A0620_2*)(&fTop), pLocal4);
    sub_00000001409D1560(&fLocal2, (float*)(&fTop));
    pArg1->n00 = (int)fLocal2;
    pArg2->n00 = (int)fTop;
}
