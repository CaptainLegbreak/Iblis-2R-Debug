// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillStrc;
struct D2StatListStrc;
struct UNIT;

int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void STATES_ToggleState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
void UNITS_SetUnitFlag40(UNIT*, int);   // 0x00000001409F4490
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_0000000140AF0560(UNIT*, int);   // 0x0000000140AF0560
void* sub_0000000140BFC7C0(void*, void*);   // 0x0000000140BFC7C0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140BFC840
void sub_0000000140BFC840(unsigned char nArg1, UNIT* pArg2, int nArg3, D2StatListStrc* pArg4)
{
    STATES_ToggleState(pArg2, nArg3, 0);
    int nLocal1 = STATLIST_GetStatValue(nArg1, pArg4, 350, 0);
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg2);
    if (pLocal2 && sub_00000001409D54B0(pLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0x1739) == nLocal1)
        UNITS_SetUnitFlag40(pArg2, 1);
    D2GameStrc* pLocal3 = SUNIT_GetGameFromUnit(pArg2);
    UNIT* pLocal4 = (UNIT*)sub_0000000140BFC7C0(pLocal3, pArg4);
    if (pLocal4)
        sub_0000000140AF0560(pLocal4, 1);
}
