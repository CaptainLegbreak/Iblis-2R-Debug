// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Object_1404A6E70;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct D2SkillStrc
{
    D2SkillsTxt* pSkillsTxt;            // 0x00
};
struct Object_1404A6E70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140381860(int*);   // 0x0000000140381860
void* sub_00000001403837F0(void*, void*);   // 0x00000001403837F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014039CB00(void*, void*);   // 0x000000014039CB00
unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140489010(int);   // 0x0000000140489010
int sub_000000014049F2D0(UNIT*);   // 0x000000014049F2D0
void PLAYER_ExecuteCommand(void*);   // 0x00000001404A6520
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001404A6E70(Object_1404A6E70*);   // 0x00000001404A6E70
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_00000001409E86B0(D2DynamicPathStrc*);   // 0x00000001409E86B0
void PATH_SetPathTarget(void*, void*);   // 0x00000001409E9160
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void* UNITS_GetLeftSkill(void*);   // 0x00000001409F6420
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void sub_00000001409FD770(void*, int, void*, void*);   // 0x00000001409FD770
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404A74F0
int sub_00000001404A74F0(Object_1404A6E70* pArg1)
{
    int nLocal1 = 0;
    D2SkillStrc* pLocal2 = UNITS_GetUsedSkill(pArg1->p08);
    if (pArg1->p10 && pLocal2 && pLocal2->pSkillsTxt->an24[5] & gdwBitMasks[3])
        sub_0000000140489010(sub_000000014039CF70(pArg1->p08));
    if (!sub_00000001404A6E70(pArg1))
        return 1;
    pArg1->p28 = UNITS_GetLeftSkill(pArg1->p08);
    if (sub_000000014039CB00(pArg1->p08, pArg1->p28))
    {
        int nLocal3 = UnitGetClassEx(pArg1->p08, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Player.cpp", 0xC1F);
        UNIT* pLocal4 = pArg1->p08;
        int nLocal5;
        int nLocal6;
        sub_00000001409FD770(pLocal4, nLocal3, &nLocal6, &nLocal5);
        nLocal6 <<= 8;
        D2DynamicPathStrc* pLocal7 = sub_00000001409F41F0(pArg1->p08);
        int nLocal8 = nLocal6 * StatsGetCurrentStat(pArg1->p08, 67, 0) / 100;
        if (sub_00000001409E86B0(pLocal7) == nLocal8)
        {
            if (pArg1->n00 & 0x40)
                nLocal1 = 1;
        }
        else if (!(pArg1->n00 & 0x40))
            nLocal1 = 1;
        if (pArg1->p10)
        {
            UNIT* pLocal9;
            if (pArg1->p10 != (pLocal9 = UnitGetEnemy(pArg1->p08)) || nLocal1 != 0)
            {
                PATH_SetPathTarget(pLocal7, pArg1->p10);
                pArg1->n00 |= 128;
            }
            PLAYER_ExecuteCommand(pArg1);
        }
        else if (pArg1->n00 & 0x20)
            PLAYER_ExecuteCommand(pArg1);
        else
        {
            int nLocal10 = sub_000000014049F2D0(pArg1->p08);
            int nLocal11 = 0;
            int nLocal12;
            if (nLocal10 == sub_0000000140381860((int*)sub_00000001403837F0(&nLocal12, &nLocal11)))
            {
                pArg1->n00 |= 128;
                PLAYER_ExecuteCommand(pArg1);
            }
        }
    }
    return 1;
}
