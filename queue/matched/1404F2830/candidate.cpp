// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140500B60(D2AssertSite*, const char*, ...);   // 0x0000000140500B60
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140500B60(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct ROOM;
struct UNIT;

int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
extern "C" void exit(int);

// 0x00000001404F2830
int SCMD_GetUnitActNo(void* pArg1)
{
    void* pLocal1 = UnitGetRoom((UNIT*)pArg1);
    if (pLocal1)
    {
        int nLocal2 = RoomGetLevelID(pLocal1);
        return sub_00000001409A5C40(UnitGetGameVersion((UNIT const*)pArg1), nLocal2);
    }
    else
    {
#line 1254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "0", "Could not get act!");
        exit(-1);
        return 0;
    }
}
