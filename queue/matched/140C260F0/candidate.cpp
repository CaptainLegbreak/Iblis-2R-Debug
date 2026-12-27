// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageStatTableStrc;
struct D2DamageInfoStrc;
struct D2GameStrc;
struct Object_140C260F0_3;
struct Object_140C260F0_4;
struct UNIT;
struct Object_140C260F0_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140C260F0_3
{
    char _unk0x00[0x70];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2DamageInfoStrc
{
    D2GameStrc* ptGame;                 // 0x00
    char _unk0x08[0x8];
    UNIT* hAttacker;                    // 0x10
    UNIT* hTarget;                      // 0x18
    char _unk0x20[0x4];
    int bTargetMonster;                 // 0x24
};
struct D2DamageStatTableStrc
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
};

int sub_00000001404AA320(int*);   // 0x00000001404AA320
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409120C0(void*, int, void*);   // 0x00000001409120C0
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* sub_0000000140C2DA00(void*, void*, void*);   // 0x0000000140C2DA00
void* sub_0000000140C2DAB0(void*);   // 0x0000000140C2DAB0
void sub_0000000140C2DFF0(void*);   // 0x0000000140C2DFF0
bool sub_0000000140C2EDF0(void*, int);   // 0x0000000140C2EDF0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C2F790(void*);   // 0x0000000140C2F790
void* sub_0000000140C2F7D0(void*);   // 0x0000000140C2F7D0

// 0x0000000140C260F0
int sub_0000000140C260F0(D2DamageInfoStrc* pArg1, D2DamageStatTableStrc* pArg2, int nArg3)
{
    if (pArg2->n14 == -1 || pArg1->bTargetMonster == 0)
        return nArg3;
    int nLocal1 = StatsGetCurrentStat(pArg1->hAttacker, pArg2->n14, 0);
    if (nLocal1 == 0)
        return nArg3;
    bool bLocal2 = STATLIST_GetUnitBaseStat(pArg1->hTarget, pArg2->n08, 0) >= 100;
    short nLocal3;
    sub_0000000140C2DA00(&nLocal3, &bLocal2, &pArg1->ptGame->gameVersion);
    Object_140C260F0_3 tLocal4;
    sub_0000000140C2DAB0(&tLocal4);
    sub_00000001409120C0(pArg1->hTarget, pArg2->n08, &tLocal4);
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    Object_140C260F0_3* pLocal8 = &tLocal4;
    Object_140C260F0_4* pLocal9 = (Object_140C260F0_4*)sub_0000000140C2F790(pLocal8);
    for (Object_140C260F0_4* pLocal10 = (Object_140C260F0_4*)sub_0000000140C2F7D0(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_140C260F0_4* pLocal11 = pLocal9;
        if (pLocal11->n04 < 0)
        {
            int nLocal12 = sub_00000001404AA320(&pLocal11->n04);
            nLocal5 += nLocal12;
            if (sub_0000000140C2EDF0(&nLocal3, pLocal11->n00))
                nLocal6 += nLocal12;
            else
                nLocal7 += nLocal12;
        }
    }
    if (nArg3 + nLocal5 <= 95)
    {
        int nLocal13 = nArg3;
        sub_0000000140C2DFF0(&tLocal4);
        return nLocal13;
    }
    nArg3 += nLocal5;
    nArg3 -= nLocal1;
    int nLocal14 = 95;
    nArg3 = *(int*)bcMax(&nArg3, &nLocal14);
    int nLocal15 = nArg3 - nLocal7 - nLocal6 * (nArg3 < 100 ? 5 : 1);
    sub_0000000140C2DFF0(&tLocal4);
    return nLocal15;
}
