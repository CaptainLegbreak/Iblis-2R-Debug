// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SkillStrc;
struct Item_14011C0A0;
struct ROOM;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x24];
    int nParam1;                            // 0x24
    int n28;                                // 0x28
};

Item_14011C0A0* sub_00000001404AFE40(UNIT*, int);   // 0x00000001404AFE40
// iblis: differs the types here are placeholders, and the code is the same
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
void SKILLS_SetFlags(D2SkillStrc*, int);   // 0x00000001409D5F20
void PATH_SetFootprintCollisionMask(D2DynamicPathStrc*, int);   // 0x00000001409E92C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409E9450(D2DynamicPathStrc*, int);   // 0x00000001409E9450
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void COLLISION_ResetMaskWithPattern(ROOM*, int, int, int, int);   // 0x0000000140A36170
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014072E790
int sub_000000014072E790(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SkillStrc* pLocal1 = (D2SkillStrc*)sub_00000001409D4A80(pArg1, nArg2, 0);
    if (pLocal1)
    {
        int nLocal2 = !UnitGetType(pArg1) ? 1 : 0;
        int nLocal3 = nLocal2 != 0 ? 0x1C09 : 0x3C01;
        int nLocal4 = nLocal2 != 0 ? 128 : 256;
        D2DynamicPathStrc* pLocal5 = sub_00000001409F41F0(pArg1);
        int nLocal6 = pLocal1->nParam1;
        int nLocal7 = pLocal1->n28;
        int nLocal8 = sub_00000001409E9F90(pArg1);
        ROOM* pLocal9 = UnitGetRoom(pArg1);
        COLLISION_ResetMaskWithPattern(pLocal9, nLocal6, nLocal7, nLocal8, nLocal4);
        PATH_SetFootprintCollisionMask(pLocal5, nLocal4);
        sub_00000001409E9450((D2DynamicPathStrc*)pLocal5, nLocal3);
        SKILLS_SetFlags(pLocal1, 0);
    }
    StopByKey_140178AF0(sub_00000001404AFE40((UNIT*)pArg1, 0x9E3));
    return 1;
}
