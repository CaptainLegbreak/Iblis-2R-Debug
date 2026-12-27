// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2InventoryStrc;
struct D2SkillStrc;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
int ITEMSGetType(void*);   // 0x0000000140A42620
int sub_0000000140A4A4B0(void*);   // 0x0000000140A4A4B0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0

// 0x0000000140CCF3A0
void* sub_0000000140CCF3A0(UNIT* pArg1, D2SkillStrc* pArg2)
{
    D2SkillStrc* hSwapSkill = pArg2;
    int nLocal1 = sub_00000001409D54B0(pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x662);
    if (nLocal1 == 0)
    {
        D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp", 0x665);
        UNIT* pLocal3 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 4);
        if (pLocal3 && (!sub_0000000140A4A4B0(pLocal3) || ITEMSGetType(pLocal3) == 38))
            pLocal3 = nullptr;
        UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal2, 5);
        if (pLocal4 && (!sub_0000000140A4A4B0(pLocal4) || ITEMSGetType(pLocal4) == 38))
            pLocal4 = nullptr;
        D2SkillStrc* pLocal5 = pArg2;
        if (pLocal5->n30 == 0)
            pLocal5->n30 = 5;
        else
            pLocal5->n30 = 0;
        if (pLocal3 && pLocal4 && ITEMSIsA(pLocal3, 45) && ITEMSIsA(pLocal4, 45) && pLocal5->n30 == 5)
        {
            hSwapSkill = (D2SkillStrc*)sub_00000001409D4A50(pArg1, 5, -1);
#line 1664 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrMsg.cpp"
            D2_ASSERT(hSwapSkill);
        }
    }
    return hSwapSkill;
}
