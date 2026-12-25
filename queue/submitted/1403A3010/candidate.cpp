// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct Object_1403A3010;
struct UNIT;
struct Object_1403A3010
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0xB];
    char c30;                               // 0x30
    char _unk0x31[0x5];
    unsigned char n36;                      // 0x36
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
int sub_00000001409F5510(void*);   // 0x00000001409F5510
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x00000001403A3010
int sub_00000001403A3010(UNIT* pArg1, D2SkillStrc* pArg2)
{
    pArg2 = UNITS_GetUsedSkill(pArg1);
    if (!pArg2)
        return 1;
    Object_1403A3010* pLocal1 = (Object_1403A3010*)sub_00000001409D5A20(pArg2);
    if (!pLocal1)
        return 0;
    if (pLocal1->c30 != 18)
        return 1;
    if (!(pLocal1->an24[3] & gdwBitMasks[7]))
        return 0;
    if (!pLocal1->n36)
        return 0;
    if (pLocal1->n36 == 255)
        return 0;
    if (sub_00000001409F5510(pArg1) < pLocal1->n36)
        return 0;
    return 1;
}
