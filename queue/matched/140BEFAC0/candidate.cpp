// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;

int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D5AE0(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140BF59E0(void*, void*, int, int, int, int, int);   // 0x0000000140BF59E0
int sub_0000000140BFBBD0(void*, void*, int, int, int, int);   // 0x0000000140BFBBD0

// 0x0000000140BEFAC0
void sub_0000000140BEFAC0(void* pArg1, UNIT* pArg2)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg2);
    if (!pLocal1)
        return;
    int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp", 0xDEF);
    int nLocal3 = sub_00000001409D5AE0(pArg2, pLocal1, 1, 0);
    sub_0000000140BF59E0(pArg1, pArg2, nLocal2, nLocal3, 1, 0, 0);
    sub_0000000140BFBBD0(pArg1, pArg2, nLocal2, nLocal3, GetUnitCastId(pArg2), 0);
}
