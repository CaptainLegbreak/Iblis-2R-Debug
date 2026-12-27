// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct ROOM;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void sub_000000014039E770(void*, int, int, int);   // 0x000000014039E770
void sub_00000001407311C0(void*, int, int);   // 0x00000001407311C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9280(D2DynamicPathStrc*);   // 0x00000001409E9280
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SkillStrc* UNITS_GetUsedSkill(UNIT*);   // 0x00000001409F64E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014072E630
void sub_000000014072E630(UNIT* pArg1)
{
    D2DynamicPathStrc* pLocal1 = sub_00000001409F41F0(pArg1);
    int nLocal2 = sub_00000001409E9280((D2DynamicPathStrc*)pLocal1);
    int nLocal3 = UnitGetType(pArg1) == 1 ? 256 : 128;
    if (nLocal2 == nLocal3)
        return;
    D2SkillStrc* pLocal4 = UNITS_GetUsedSkill(pArg1);
    D2SkillStrc* pLocal5 = pLocal4;
    int nLocal6 = pLocal5 ? pLocal5->nParam1 : UnitGetGameX(pArg1);
    int nLocal7 = pLocal5 ? pLocal5->n28 : UnitGetGameY(pArg1);
    int nLocal8 = sub_00000001409E9F90(pArg1);
    ROOM* pLocal9 = UnitGetRoom(pArg1);
    COLLISION_ResetMaskWithPattern(pLocal9, nLocal6, nLocal7, nLocal8, nLocal3);
    sub_000000014039E770(pArg1, nLocal6, nLocal7, 0);
    sub_00000001407311C0(pArg1, nLocal6, nLocal7);
}
