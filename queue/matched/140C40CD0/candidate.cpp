// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SkillStrc;
struct ROOM;
struct UNIT;
struct D2SkillStrc
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260
UNIT* SUNIT_GetOwner(D2GameStrc*, UNIT*);   // 0x0000000140C99D50
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140D8B680(void*, void*, int, int, int, int, unsigned short);   // 0x0000000140D8B680
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C40CD0
int sub_0000000140C40CD0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3)
{
    if (pArg3)
        return 1;
    UNIT* pLocal1 = SUNIT_GetOwner(pArg1, pArg2);
    if (!pLocal1)
        return 1;
    int nLocal2 = sub_0000000140AF0260(pArg2);
    D2SkillStrc* pLocal3 = (D2SkillStrc*)sub_00000001409D4A80(pLocal1, nLocal2, 0);
    if (!pLocal3)
        return 1;
    D2SkillStrc* pLocal4 = pLocal3;
    int nLocal5 = pLocal4->n2C;
    int nLocal6 = UnitGetGameY(pArg2);
    int nLocal7 = UnitGetGameX(pArg2);
    ROOM* pLocal8 = UnitGetRoom(pArg2);
    sub_0000000140D8B680(pArg1, pLocal8, nLocal5, nLocal7, nLocal6, 1, 0);
    return 1;
}
