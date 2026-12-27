// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MonsterRegionListStrc;
struct D2MonsterRegionStrc;
struct D2SeedStrc;
struct D2GameStrc;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0xD1];
    void* ap1D8[1];                         // 0x1D8
};
struct D2MonsterRegionStrc
{
    char _unk0x00[0x10];
    unsigned char nMonsters;            // 0x10
    char _unk0x11[0x3];
    short n14;                              // 0x14
    char _unk0x16[0x1E];
};

int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
int MonsterClassTestFlag(unsigned char, int, int);   // 0x000000014041E790
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140ADECE0(unsigned char, short);   // 0x0000000140ADECE0
D2MonsterRegionStrc* sub_0000000140D89DA0(D2MonsterRegionListStrc*, int);   // 0x0000000140D89DA0
int sub_0000000140E03B80(void*);   // 0x0000000140E03B80

// 0x0000000140EE1E60
bool sub_0000000140EE1E60(D2GameStrc* pArg1, UNIT* pArg2, int* pArg3)
{
    *pArg3 = sub_0000000140ADECE0(pArg1->gameVersion, 453);
    D2MonsterRegionStrc* pLocal1 = sub_0000000140D89DA0((D2MonsterRegionListStrc*)(&pArg1->ap1D8[0]), sub_0000000140E03B80(pArg2));
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
    int nLocal3 = pLocal1[sub_0000000140491090(pLocal2, pLocal1->nMonsters)].n14;
    if (nLocal3 >= 0 && nLocal3 < DataTablesGetMonsterCount(pArg1->gameVersion) && MonsterClassTestFlag(pArg1->gameVersion, nLocal3, 21))
    {
        *pArg3 = nLocal3;
        return true;
    }
    for (int nLocal4 = 0; nLocal4 < pLocal1->nMonsters; ++nLocal4)
    {
        nLocal3 = pLocal1[nLocal4].n14;
        if (nLocal3 >= 0 && nLocal3 < DataTablesGetMonsterCount(pArg1->gameVersion) && MonsterClassTestFlag(pArg1->gameVersion, nLocal3, 21))
        {
            *pArg3 = nLocal3;
            return true;
        }
    }
    *pArg3 = sub_0000000140ADECE0(pArg1->gameVersion, 496);
    return true;
}
