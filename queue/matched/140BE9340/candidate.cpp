// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140BE9340;
struct UNIT;
struct Object_140BE9340
{
    UNIT* ap00[1];                          // 0x00
    char _unk0x08[0xF8];
};

int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_00000001409FBB80(void*, void*);   // 0x00000001409FBB80
void sub_0000000140A40C90(UNIT*, int);   // 0x0000000140A40C90
int ITEMS_GetPrimaryType(void*);   // 0x0000000140A42620
void sub_0000000140C0A4C0(void*, void*, unsigned int, void*, void*, int);   // 0x0000000140C0A4C0

// 0x0000000140BE9340
void sub_0000000140BE9340(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    if (nArg4 > 0)
    {
        int nLocal1 = 0;
        Object_140BE9340 tLocal2;
        sub_0000000140C0A4C0(pArg1, pArg3, nArg4, &tLocal2, &nLocal1, 32);
        for (int nLocal3 = 0; nLocal3 < nLocal1; ++nLocal3)
        {
            UNIT* pLocal4 = tLocal2.ap00[nLocal3];
#line 760 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
            D2_ASSERT_TEXT(ITEMS_GetPrimaryType(pLocal4) == 4, "ITEMSGetType(hGold) == ITEMTYPE_GOLD");
            sub_0000000140A40C90(pLocal4, UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp", 761));
            sub_00000001409FBB80(pLocal4, pArg2);
        }
    }
}
