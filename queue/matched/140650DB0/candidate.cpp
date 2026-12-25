// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct Object_140650DB0;
struct UNIT;
struct Object_140650DB0
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct UNIT
{
    char _unk0x00[0xC];
    int dwAnimMode;                         // 0x0C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_000000014053D890(void*);   // 0x000000014053D890
void* sub_00000001409D5A20(void*);   // 0x00000001409D5A20
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140650DB0
void sub_0000000140650DB0(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    bool bLocal1 = true;
    Object_140650DB0* pLocal2;
    D2SkillStrc* pLocal3;
    switch (pArg1->dwAnimMode)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 10:
    case 12:
    case 17:
    case 19:
        bLocal1 = false;
        break;
    case 13:
        pLocal3 = UNITS_GetUsedSkill(pArg1);
        pLocal2 = pLocal3 ? (Object_140650DB0*)sub_00000001409D5A20(pLocal3) : nullptr;
        bLocal1 = !pLocal2 || !(pLocal2->an24[0] & gdwBitMasks[4]);
    }
    if (bLocal1)
        sub_000000014053D890(pArg1);
}
