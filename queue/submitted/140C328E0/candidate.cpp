// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140C328E0_1;
struct UNIT;
struct Object_140C328E0_1
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
    char _unk0x06[0x12];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0xD8];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    int n12C;                               // 0x12C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_0000000140ADBBB0(void*);   // 0x0000000140ADBBB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80
int MISSMODE_RollDamageValue(void*, int, int, int);   // 0x0000000140C31E50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C328E0
int sub_0000000140C328E0(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140C328E0_1* pArg4)
{
    if (!pArg2)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Missiles\\MissMode.cpp", 682);
    unsigned char nLocal2 = pArg1->gameVersion;
    int nLocal3;
    switch (sub_0000000140AF3C80(nLocal2, nLocal1))
    {
    case 0:
        pArg4->n18 = MISSMODE_RollDamageValue(pArg2, 21, 22, -1);
        if (pArg3)
        {
            int nLocal4 = StatsGetCurrentStat(pArg2, 25, 0);
            if (sub_0000000140ADBBB0(pArg3))
                nLocal4 += StatsGetCurrentStat(pArg2, 121, 0);
            if (sub_0000000140ADBC60(pArg3))
                nLocal4 += StatsGetCurrentStat(pArg2, 122, 0);
            nLocal4 = nLocal4 > -90 ? nLocal4 : -90;
            pArg4->n18 = pArg4->n18 * nLocal4 / 100 + pArg4->n18;
        }
        if (StatsGetCurrentStat(pArg2, 141, 0))
        {
            pArg4->n18 += pArg4->n18;
            pArg4->n04 |= 0x2000;
        }
        return pArg4->n18;
    case 1:
        pArg4->n20 = MISSMODE_RollDamageValue(pArg2, 48, 49, 329);
        return pArg4->n20;
    case 2:
        pArg4->n2C = MISSMODE_RollDamageValue(pArg2, 50, 51, 330);
        return pArg4->n2C;
    case 3:
        pArg4->n30 = MISSMODE_RollDamageValue(pArg2, 52, 53, 357);
        return pArg4->n30;
    case 4:
        pArg4->n34 = MISSMODE_RollDamageValue(pArg2, 54, 55, 331);
        pArg4->n118 = StatsGetCurrentStat(pArg2, 56, 0);
        return pArg4->n34;
    case 5:
        pArg4->n38 = MISSMODE_RollDamageValue(pArg2, 57, 58, 332);
        pArg4->n3C = StatsGetCurrentStat(pArg2, 59, 0);
        nLocal3 = StatsGetCurrentStat(pArg2, 326, 0);
        if (nLocal3 > 1)
            pArg4->n3C /= nLocal3;
        return pArg4->n38 * 25;
    case 6:
        pArg4->n120 = StatsGetCurrentStat(pArg2, 60, 0);
        return 0;
    case 7:
        pArg4->n124 = StatsGetCurrentStat(pArg2, 62, 0);
        return 0;
    case 8:
        pArg4->n128 = StatsGetCurrentStat(pArg2, 64, 0);
        return 0;
    case 9:
        pArg4->n12C = StatsGetCurrentStat(pArg2, 66, 0);
        return 0;
    case 11:
        pArg4->n24 = MISSMODE_RollDamageValue(pArg2, 316, 317, 329);
        pArg4->n28 = StatsGetCurrentStat(pArg2, 315, 0);
        return pArg4->n24 * 25;
    case 12:
        pArg4->n34 = MISSMODE_RollDamageValue(pArg2, 54, 55, 331);
        pArg4->n11C = StatsGetCurrentStat(pArg2, 56, 0);
        return pArg4->n34;
    }
    return 0;
}
