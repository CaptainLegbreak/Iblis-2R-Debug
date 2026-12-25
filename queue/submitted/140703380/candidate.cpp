// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct UNIT;

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014060FB00(void*);   // 0x000000014060FB00
int sub_00000001407034E0(void*, int, int, int, unsigned char);   // 0x00000001407034E0
int sub_00000001409D54B0(void*, void*, int);   // 0x00000001409D54B0
int sub_00000001409D5AE0(void*, void*, int, unsigned char);   // 0x00000001409D5AE0
int sub_00000001409F5900(void*);   // 0x00000001409F5900
// iblis: differs the result is used here
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140703380
int sub_0000000140703380(UNIT* pArg1)
{
    D2SkillStrc* pLocal1 = UNITS_GetUsedSkill(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = sub_00000001409D54B0(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\Skills.cpp", 0x77A);
    UNIT* pLocal3 = sub_000000014039CEC0(sub_0000000140367E00());
    bool bLocal4 = pArg1 != pLocal3 && (!sub_00000001409F5900(pArg1) || (void*)sub_000000014060FB00(pArg1) != (void*)pLocal3);
    int nLocal5 = sub_00000001409D5AE0(pArg1, pLocal1, 1, bLocal4);
    return sub_00000001407034E0(pArg1, nLocal2, nLocal5, 0, 1);
}
