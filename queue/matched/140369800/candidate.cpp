// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;

extern int gfGameRunning;   // 0x0000000149D2BB08
extern unsigned char g_0000000149D2C142;   // 0x0000000149D2C142
extern int g_0000000149D2C1B4;   // 0x0000000149D2C1B4
int sub_0000000140367E00();   // 0x0000000140367E00
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
void sub_0000000140368350(void*, void*);   // 0x0000000140368350
bool sub_000000014036F070();   // 0x000000014036F070
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014049F820(void*, int, int, int, unsigned short);   // 0x000000014049F820
// iblis: differs the caller passes 2 bytes
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x0000000140369800
void sub_0000000140369800()
{
    if (!sub_000000014036F070() || !gfGameRunning || !g_0000000149D2C142 || g_0000000149D2C1B4 || !sub_00000001405130C0((char*)sub_0000000140512880()))
    {
        return;
    }
    int nLocal1 = sub_0000000140367E00();
    void* pLocal2 = sub_000000014039CEC0(nLocal1);
#line 4611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp"
    D2_ASSERT_TEXT(pLocal2 && !UnitGetType((UNIT*)pLocal2), "controlUnit && UnitGetType(controlUnit) == UNIT_PLAYER");
    unsigned short nLocal3 = sub_00000001403682C0();
    int nLocal4 = sub_0000000140536C90();
    int nLocal5 = sub_0000000140536CA0();
    sub_0000000140368350(&nLocal4, &nLocal5);
    sub_000000014049F820(pLocal2, 12, nLocal4, nLocal5, nLocal3);
}
