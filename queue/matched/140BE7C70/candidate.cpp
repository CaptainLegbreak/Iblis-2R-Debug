// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;
struct Object_140BE7C70;
struct Object_140BE7C70
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
};

extern char g_00000001499C4360[];   // 0x00000001499C4360
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void PlayerTrackMovement_SamplePosition(void*, void*, int, int);   // 0x0000000140BE9080
int sub_0000000140BEA1B0(void*, UNIT*, int, int);   // 0x0000000140BEA1B0

// 0x0000000140BE7C70
unsigned char sub_0000000140BE7C70(Object_140BE7C70* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = (void*)((long long*)g_00000001499C4360)[pArg1->n0C];
    if (pLocal2 == (void*)PlayerTrackMovement_SamplePosition)
    {
        nLocal1 = 1;
    }
    else
    {
        if (pLocal2 == (void*)sub_0000000140BEA1B0 && pArg1->n0C != 13)
        {
            void* pLocal3 = UNITS_GetUsedSkill((UNIT*)pArg1);
            if (pLocal3)
            {
                nLocal1 = (unsigned char)(SKILLS_GetFlags((D2SkillStrc*)pLocal3) & 1);
            }
        }
    }
    return (unsigned char)nLocal1;
}
