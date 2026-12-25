// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140DEE160;
struct UNIT;
struct Object_140DEE160
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    int n10;                                // 0x10
    unsigned short n14;                     // 0x14
    char _unk0x16[0x2];
    int n18;                                // 0x18
};

extern char g_0000000149EAA440[];   // 0x0000000149EAA440
void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140DF05E0(void*, void*);   // 0x0000000140DF05E0
void* sub_0000000140DF13E0(void*);   // 0x0000000140DF13E0

// 0x0000000140DEE160
void sub_0000000140DEE160(UNIT* pArg1, unsigned short nArg2, int nArg3)
{
#line 867 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp"
    D2_ASSERT_TEXT(nArg2 < 255, "wStat < ((BYTE)-1)");
    Object_140DEE160* pLocal1 = (Object_140DEE160*)sub_0000000140DF13E0(g_0000000149EAA440);
    sub_00000001403361E0(pLocal1, (void*)48);
    pLocal1->n08 = 158;
    pLocal1->p00 = nullptr;
    pLocal1->n10 = UNITS_GetUnitId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitMsg.cpp", 872);
    pLocal1->n14 = nArg2;
    pLocal1->n18 = nArg3;
    sub_0000000140DF05E0(pArg1, pLocal1);
}
