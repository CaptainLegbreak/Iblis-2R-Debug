// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2DamageStatTableStrc;
struct D2DamageInfoStrc;
struct D2GameStrc;
struct Object_140C266D0_3;
struct UNIT;
struct Object_140C266D0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x78];
    int n80;                                // 0x80
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2DamageInfoStrc
{
    D2GameStrc* ptGame;                 // 0x00
    Object_140C266D0_3* ptDifficultyLevel; // 0x08
    UNIT* hAttacker;                    // 0x10
    UNIT* hTarget;                      // 0x18
    char _unk0x20[0x4];
    int bTargetMonster;                 // 0x24
};
struct D2DamageStatTableStrc
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ADBC60(UNIT*);   // 0x0000000140ADBC60
bool sub_0000000140B996E0(void*);   // 0x0000000140B996E0
int sub_0000000140C260F0(void*, void*, int);   // 0x0000000140C260F0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140C263D0(void*, void*, int);   // 0x0000000140C263D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C266D0
int sub_0000000140C266D0(D2DamageInfoStrc* pArg1, D2DamageStatTableStrc* pArg2)
{
    int nLocal1 = 0;
    if (pArg2->n08 != -1)
        nLocal1 = StatsGetCurrentStat(pArg1->hTarget, pArg2->n08, 0);
    nLocal1 = sub_0000000140C260F0(pArg1, pArg2, nLocal1);
    nLocal1 = sub_0000000140C263D0(pArg1, pArg2, nLocal1);
    if (pArg1->bTargetMonster == 0 && pArg2->n08 != 36 && pArg2->n08 != 37)
    {
        if (Byte(pArg1->ptGame->gameVersion) != Byte(1))
            nLocal1 += pArg1->ptDifficultyLevel->n00;
        else
            nLocal1 += pArg1->ptDifficultyLevel->n04;
    }
    if (sub_0000000140B996E0(pArg1->ptGame))
        nLocal1 = nLocal1 > pArg1->ptDifficultyLevel->n80 ? nLocal1 : pArg1->ptDifficultyLevel->n80;
    else if (nLocal1 <= 0)
    {
        nLocal1 = nLocal1 > -100 ? nLocal1 : -100;
        return nLocal1;
    }
    if (pArg1->bTargetMonster == 0)
    {
        int nLocal2 = 75;
        if (pArg2->n0C != -1)
            nLocal2 += StatsGetCurrentStat(pArg1->hTarget, pArg2->n0C, 0);
        else if (pArg2->n08 == 36)
            nLocal2 = 50;
        nLocal2 = nLocal2 < 95 ? nLocal2 : 95;
        nLocal1 = (nLocal1 > -100 ? nLocal1 : -100) < nLocal2 ? nLocal1 > -100 ? nLocal1 : -100 : nLocal2;
    }
    if (pArg2->n08 == 36 && StatsGetState_1409D1C80(pArg1->hAttacker, 47) && sub_0000000140ADBC60(pArg1->hTarget))
        nLocal1 = 0;
    return nLocal1;
}
