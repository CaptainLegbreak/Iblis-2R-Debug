// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;
struct Object_140C195B0;
struct Object_140C195B0_1;
struct Object_140C195B0
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};
struct Object_140C195B0_1
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
};

void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void UNITS_SetAnimationFrame(void*, int);   // 0x00000001409F9160

// 0x0000000140C195B0
void sub_0000000140C195B0(Object_140C195B0* pArg1, int nArg2)
{
    void* pLocal1 = UNITS_GetUsedSkill((UNIT*)pArg1);
    Object_140C195B0_1* pLocal2 = pLocal1 ? (Object_140C195B0_1*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal1) : 0;
    if (!pArg1->p40 && (!pLocal2 || pLocal2->n208 > 1))
    {
        UNITS_SetAnimationFrame(pArg1, nArg2);
    }
}
