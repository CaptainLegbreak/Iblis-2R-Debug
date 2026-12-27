// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403837F0;
struct UNIT;

extern UNIT* player;   // 0x0000000149E8DFC8
extern void* g_0000000149E8E0E0;   // 0x0000000149E8E0E0
extern int g_0000000149E8E0E4;   // 0x0000000149E8E0E4
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(Object_1403837F0*, void*);   // 0x00000001403837F0
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void UNITMODE_DoUnitAction(int, void*, int, int);   // 0x000000014049B7B0

// 0x00000001407DDB30
void sub_00000001407DDB30(void* pArg1)
{
#line 55 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\ProcessAbilitiesBVT.cpp"
    D2_ASSERT_TEXT(UnitGetGameY(player) == g_0000000149E8E0E4 + 10, "UnitGetGameY(player) == playerLoc.y + 10");
    void* pLocal1;
    *(int*)((char*)&pLocal1 + 0) = UnitGetGameX(player);
    *(int*)((char*)&pLocal1 + 4) = UnitGetGameY(player);
    g_0000000149E8E0E0 = pLocal1;
    int nLocal2 = g_0000000149E8E0E4 - 50;
    int nLocal3 = *(int*)&g_0000000149E8E0E0;
    void* pLocal4 = player;
    int nLocal5 = 3;
    int nLocal7;
    int nLocal6 = sub_0000000140381860((int*)sub_00000001403837F0((Object_1403837F0*)(&nLocal7), &nLocal5));
    UNITMODE_DoUnitAction(nLocal6, pLocal4, nLocal3, nLocal2);
}
