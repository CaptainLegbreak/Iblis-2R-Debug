// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2SeedStrc;
struct Object_140A3EBC0;
struct Record_1400C5F30;
struct UNIT;
struct Object_140A3EBC0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
};
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
UNIT* UnitGetEnemy(UNIT*);   // 0x000000014039EF70
// iblis: differs the types here are placeholders, and the code is the same
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
int sub_00000001409E9060(D2DynamicPathStrc*);   // 0x00000001409E9060
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9090(D2DynamicPathStrc*);   // 0x00000001409E9090
// iblis: differs the types here are placeholders, and the code is the same
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
void MonsterUniqueSetFlag(UNIT*, unsigned short, bool);   // 0x0000000140A80670
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x0000000140694230
void sub_0000000140694230(UNIT* pArg1, int nArg2, int nArg3)
{
    if (nArg3 == 0)
        return;
    if (UnitGetType(pArg1) != 3)
        return;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 711);
    UNIT* pLocal2 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal2)
        return;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    Record_1400C5F30* pLocal4 = sub_00000001403A81B0(nLocal3, nLocal1);
    if (!pLocal4)
        return;
    if (pLocal4->an24[1] & gdwBitMasks[4])
        return;
    if (MonsterUniqueTestFlag(pLocal2, 128))
        return;
    D2DynamicPathStrc* pLocal5 = sub_00000001409F41F0(pArg1);
    UNIT* pLocal6 = UnitGetEnemy(pLocal2);
    int nLocal7;
    int nLocal8;
    if (!pLocal6)
    {
        nLocal7 = sub_00000001409E9060((D2DynamicPathStrc*)pLocal5);
        nLocal8 = sub_00000001409E9090((D2DynamicPathStrc*)pLocal5);
    }
    else
    {
        nLocal7 = UnitGetGameX(pLocal6);
        nLocal8 = UnitGetGameY(pLocal6);
    }
    Object_140A3EBC0 tLocal9;
    Object_140A3EBC0* pLocal10 = &tLocal9;
    sub_0000000140A3EBC0(pLocal10);
    sub_0000000140A3EC10((D2SeedStrc*)pLocal10, 0x53454953);
    tLocal9.n04 = UnitGetIdEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\MonUnique.cpp", 760);
    int nLocal11 = UnitGetGameX(pLocal2) - nLocal7;
    int nLocal12 = UnitGetGameY(pLocal2) - nLocal8;
    if (nLocal11 < 0)
        nLocal11 = -1;
    if (nLocal11 > 0)
        nLocal11 = 1;
    if (nLocal12 < 0)
        nLocal12 = -1;
    if (nLocal12 > 0)
        nLocal12 = 1;
    if (nLocal1 >= 63 && nLocal1 <= 66)
    {
        nLocal12 = 0;
        nLocal11 = nLocal12;
    }
    MonsterUniqueSetFlag(pLocal2, 128, true);
    for (int nLocal13 = 1; nLocal13 > 0; --nLocal13)
    {
        int nLocal14 = GetUnitCastId(pArg1);
        int nLocal15 = sub_0000000140AF0030(pArg1);
        int nLocal16 = sub_0000000140AF0260(pArg1);
        sub_000000014061BDA0(pLocal2, nLocal1, nLocal7 - nLocal12, nLocal8 + nLocal11, nLocal16, nLocal15, nLocal14, 0, 0);
        int nLocal17 = GetUnitCastId(pArg1);
        int nLocal18 = sub_0000000140AF0030(pArg1);
        int nLocal19 = sub_0000000140AF0260(pArg1);
        sub_000000014061BDA0(pLocal2, nLocal1, nLocal7 + nLocal12, nLocal8 - nLocal11, nLocal19, nLocal18, nLocal17, 0, 0);
        nLocal11 <<= 1;
        nLocal12 <<= 1;
    }
    MonsterUniqueSetFlag(pLocal2, 128, false);
}
