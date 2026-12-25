// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AiControlStrc;
struct Object_140CC45A0;
struct UNIT;
struct Object_140CC45A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140CC45A0* p08;                  // 0x08
};
struct D2AiControlStrc
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    Object_140CC45A0* ptParty;              // 0x70
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void* sub_0000000140CC44A0(void*);   // 0x0000000140CC44A0
void sub_0000000140E905A0(void*, unsigned short, int);   // 0x0000000140E905A0

// 0x0000000140CC45A0
void sub_0000000140CC45A0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (UnitGetType(pArg2) != 1)
        return;
    D2AiControlStrc* ptAi = CMNACCESS_GetMonsterUnk30(pArg2);
    UNIT* pLocal1 = (UNIT*)sub_0000000140CC44A0(pArg2);
    if (pLocal1 && UNITS_GetUnitId(pLocal1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp", 447) != nArg3 && UnitGetType(pLocal1) == 1)
    {
        if (pLocal1 == pArg2)
        {
#line 452 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp"
            D2_ASSERT(ptAi->ptParty == nullptr);
        }
        else
        {
            D2AiControlStrc* pLocal2 = CMNACCESS_GetMonsterUnk30(pLocal1);
            if (pLocal2)
            {
                for (Object_140CC45A0* pLocal3 = pLocal2->ptParty; pLocal3; pLocal3 = pLocal3->p08)
                {
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp"
                    D2_ASSERT_TEXT(pLocal3->n00 != UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiGeneral.cpp", 459), "partyNode->dwId != UnitGetIdEx(hUnit, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Game\\\\src\\\\Ai\\\\AiGeneral.cpp\", 459u)");
                }
            }
        }
    }
    sub_0000000140E905A0(ptAi, 2, nArg6);
    sub_0000000140E905A0(ptAi, 1, nArg5);
    ptAi->n68 = nArg3;
    ptAi->n6C = nArg4;
    ptAi->p60 = pArg1;
}
