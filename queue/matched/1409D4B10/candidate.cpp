// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;
struct D2SkillListStrc
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10

// 0x00000001409D4B10
void* sub_00000001409D4B10(UNIT* pArg1, void* pArg2)
{
    if (!pArg1)
        return nullptr;
    D2SkillListStrc* pLocal1 = UNITS_GetSkillList(pArg1);
    if (!pLocal1)
        return nullptr;
    void* pLocal2 = pLocal1->p20;
    pLocal1->p20 = pArg2;
    return pLocal2;
}
