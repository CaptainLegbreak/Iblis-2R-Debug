// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SkillStrc;
struct Object_140524C80;
struct Object_140524C80_1;
struct UNIT;
struct Object_140524C80_1
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                    // 0x26E8
};
struct Object_140524C80
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    char _unk0x28[0x24];
    int n4C;                                // 0x4C
};

bool sub_000000014051EE80(void*, int);   // 0x000000014051EE80
void* sub_0000000140531C30(void*, void*);   // 0x0000000140531C30
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0

// 0x0000000140524C80
bool sub_0000000140524C80(Object_140524C80_1* pArg1, Object_140524C80* pArg2, UNIT* pArg3)
{
    void* pLocal1;
    return pArg2->n4C == 3 || pArg2->n4C == 0 && (pArg2->n24 == -1 || sub_000000014051EE80(pArg1, pArg2->n24) || *(int*)(pLocal1 = &pArg1->n26E8, sub_0000000140531C30(pLocal1, (void*)(long long)pArg2->n24)) != 0 || !UNITS_GetUsedSkill(pArg3));
}
