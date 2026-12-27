// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2SeedStrc;
struct D2RegionMonsterStrc;
struct Object_140D89DC0_1;
struct ROOM;
struct UNIT;
struct Object_140D89DC0_1
{
    char _unk0x00[0xEC];
    unsigned char nEC;                      // 0xEC
};
struct D2RegionMonsterStrc
{
    short n00;                              // 0x00
    char _unk0x02[0x32];
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x12];
    unsigned char n12;                      // 0x12
    char _unk0x13[0x1];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x1F];
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140BCA290(unsigned char, void*, void*, int);   // 0x0000000140BCA290
// iblis: differs the types here are placeholders, and the code is the same
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0

// 0x0000000140D89DC0
void* sub_0000000140D89DC0(D2MonsterRegionListStrc* pArg1, ROOM* pArg2, UNIT* pArg3)
{
    short nLocal1 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterRegion.cpp", 219);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg3);
    switch (sub_00000001403A8E10(nLocal2, nLocal1))
    {
    case 195:
    case 196:
    case 294:
    case 296:
        return nullptr;
    }
    D2MonsterRegionStrc* pLocal3 = sub_0000000140D89DA0(pArg1, RoomGetLevelID(pArg2));
    if (!pLocal3)
        return nullptr;
    D2RegionMonsterStrc* pLocal4 = (D2RegionMonsterStrc*)(&pLocal3[0].n14);
    int nLocal5 = 0;
    for (; nLocal5 < pLocal3->n12; ++nLocal5)
    {
        if (pLocal4->n00 == nLocal1)
            return pLocal4;
        ++pLocal4;
    }
    if (nLocal5 >= 13)
        return nullptr;
    Object_140D89DC0_1* pLocal6 = (Object_140D89DC0_1*)sub_00000001403A83B0(nLocal2, nLocal1);
    if (pLocal6 && pLocal6->nEC > 2)
    {
        pLocal4->n00 = nLocal1;
        ++pLocal3->n12;
        sub_0000000140BCA290(nLocal2, UNITS_GetSeed(pArg3), pLocal4, 3);
    }
    return pLocal4;
}
