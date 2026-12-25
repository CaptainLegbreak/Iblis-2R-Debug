// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillListStrc;
struct Object_1409D5230;
struct UNIT;
struct Object_1409D5230
{
    char _unk0x00[0x8];
    Object_1409D5230* p08;                  // 0x08
};
struct D2SkillListStrc
{
    Object_1409D5230* p00;                  // 0x00
};

extern char g_0000000149E91180[];   // 0x0000000149E91180
extern char g_0000000149E91220[];   // 0x0000000149E91220
void sub_00000001409E5F20(void*, void*);   // 0x00000001409E5F20
void sub_00000001409E5F60(void*, void*);   // 0x00000001409E5F60
D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10
void UNITS_ClearSkillList(UNIT*);   // 0x00000001409F5D60

// 0x00000001409D5230
void sub_00000001409D5230(UNIT* pArg1)
{
    if (!pArg1)
        return;
    D2SkillListStrc* pLocal1 = UNITS_GetSkillList(pArg1);
    if (!pLocal1)
        return;
    Object_1409D5230* pLocal2 = pLocal1->p00;
    while (pLocal2)
    {
        Object_1409D5230* pLocal3 = pLocal2->p08;
        sub_00000001409E5F20(g_0000000149E91180, pLocal2);
        pLocal2 = pLocal3;
    }
    sub_00000001409E5F60(g_0000000149E91220, pLocal1);
    UNITS_ClearSkillList(pArg1);
}
