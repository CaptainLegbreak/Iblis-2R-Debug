// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillListStrc;
struct UNIT;
struct D2SkillListStrc
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

D2SkillListStrc* UNITS_GetSkillList(UNIT*);   // 0x00000001409F5D10

// 0x00000001409D4B80
void* sub_00000001409D4B80(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    D2SkillListStrc* pLocal1 = (D2SkillListStrc*)UNITS_GetSkillList((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->p20;
}
