// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x40];
    UNIT* p40;                              // 0x40
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
    char _unk0x50[0x50];
    int nA0;                                // 0xA0
    char _unk0xA4[0x4];
    int nA8;                                // 0xA8
};

int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001409E85E0
void sub_00000001409E85E0(D2DynamicPathStrc* pArg1, int nArg2, void* pArg3, int nArg4)
{
    if (!pArg1)
    {
        DebugTrace((char const*)"PathSetVelocity passed nullptr hPath from FILE:%s  LINE:%d", pArg3, nArg4);
        return;
    }
    D2DynamicPathStrc* pLocal1 = pArg1;
    UNIT* pLocal2 = pLocal1->p40;
    if (pLocal2)
    {
        D2SkillStrc* pLocal3 = UNITS_GetUsedSkill(pLocal2);
        if (pLocal3 && SKILLS_GetFlags(pLocal3) & 0x1000)
            return;
    }
    if (nArg2 != pLocal1->nA0)
        pLocal1->n4C = 15;
    pLocal1->nA0 = nArg2;
    pLocal1->nA8 = nArg2;
}
