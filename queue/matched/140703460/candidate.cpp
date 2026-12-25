// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;

void sub_0000000140703B80(void*, void*, int, int);   // 0x0000000140703B80
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int SkillsGetLevel(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
// iblis: differs this caller does not show the class behind the pointer
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140703460
void sub_0000000140703460(UNIT* pArg1)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return;
    int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x78F);
    int nLocal3 = SkillsGetLevel(pArg1, pLocal1, 1, 0);
    sub_0000000140703B80(pArg1, pLocal1, nLocal2, nLocal3);
}
