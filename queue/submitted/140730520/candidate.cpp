// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct UNIT;

int sub_000000014072E790(void*, int, int);   // 0x000000014072E790
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int SKILLS_GetFlags(D2SkillStrc*);   // 0x00000001409D5F80
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void UNITS_SetFrameCount(UNIT*, int);   // 0x00000001409F5E80
void sub_00000001409F9160(void*, int);   // 0x00000001409F9160

// 0x0000000140730520
int sub_0000000140730520(UNIT* pArg1, int nArg2, int nArg3)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    D2SkillStrc* pLocal2 = (D2SkillStrc*)sub_00000001409D4A80(pArg1, nArg2, 0);
    if (!pLocal2 || !pLocal1)
        return 0;
    int nLocal3 = 3;
    int nLocal4 = 5;
    int nLocal5 = SKILLS_GetFlags(pLocal2);
    int nLocal6 = 3;
    if ((nLocal5 & nLocal6) == nLocal6)
        sub_000000014072E790(pArg1, nArg2, 0);
    else if (nLocal5 & 1)
    {
        sub_00000001409F9160(pArg1, 3);
        UNITS_SetFrameCount(pArg1, 5);
    }
    return 1;
}
