// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2AiControlStrc;
struct D2GameStrc;
struct D2MonsterRegionListStrc;
struct D2SeedStrc;
struct MonsterData;
struct Object_140CAA350;
struct Object_140E03160;
struct Object_140E03160_1;
struct Object_140E03160_2;
struct ROOM;
struct UNIT;
struct Object_140E03160_2
{
    char _unk0x00[0x126];
    unsigned short n126;                    // 0x126
};
struct Object_140E03160_1
{
    void* _unk0x00[7];
};
struct Object_140E03160
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_140CAA350* p08;                  // 0x08
};
struct Object_140CAA350
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x28];
};
struct MonsterData
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0xD1];
    void* ap1D8[1];                         // 0x1D8
};

void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, unsigned int);   // 0x00000001403A8E10
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140618670(void*);   // 0x0000000140618670
MonsterData* UnitGetMonsterData(UNIT*);   // 0x0000000140618EF0
int DataTablesGetNumMonUniqueMods(unsigned char);   // 0x00000001406962B0
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void sub_00000001409F3DB0(void*, int);   // 0x00000001409F3DB0
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool sub_0000000140ADC090(void*);   // 0x0000000140ADC090
// iblis: differs the types here are placeholders, and the code is the same
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void* sub_0000000140C18070(void*);   // 0x0000000140C18070
void ITEMMODE_ServerStatlistCallback(void*, void*, void*, int, int, int);   // 0x0000000140C61690
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C94D70(void*, void*);   // 0x0000000140C94D70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C9A960(UNIT*);   // 0x0000000140C9A960
int SUNIT_SetCombatMode(void*, void*, int);   // 0x0000000140C9B2D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA9D20(D2GameStrc*, UNIT*, int, int);   // 0x0000000140CA9D20
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERUNIQUE_ApplyTerrorZone(void*, void*, void*, unsigned short);   // 0x0000000140CA9FA0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CAA350(UNIT*, Object_140CAA350*, unsigned short);   // 0x0000000140CAA350
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CC42A0(void*);   // 0x0000000140CC42A0
void sub_0000000140D865D0(UNIT*, unsigned char, unsigned char);   // 0x0000000140D865D0
void* sub_0000000140D89DC0(D2MonsterRegionListStrc*, ROOM*, UNIT*);   // 0x0000000140D89DC0
void sub_0000000140D9D600(D2GameStrc*, void*, ROOM*, int);   // 0x0000000140D9D600
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140DD8F70(void*);   // 0x0000000140DD8F70
void sub_0000000140E03990(void*, void*);   // 0x0000000140E03990
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E03B40(void*, int);   // 0x0000000140E03B40
void MonsterSetSummonerFlag(UNIT*, unsigned short, int);   // 0x0000000140E03CA0
void MONSTER_InitializeStats(void*, void*, void*);   // 0x0000000140E048F0
// iblis: differs the types here are placeholders, and the code is the same
void* MONSTER_GetInitAttributes(void*, void*, void*, void*);   // 0x0000000140E05440
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E06420(void*, void*);   // 0x0000000140E06420
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E03160
void sub_0000000140E03160(D2GameStrc* pArg1, ROOM* pArg2, UNIT* pArg3, int nArg4, Object_140E03160* pArg5)
{
    unsigned short nLocal1 = (unsigned short)(pArg5 ? pArg5->n00 : 0);
    unsigned char nLocal2 = nLocal1 & 0x400 && pArg5 && pArg5->p08 ? true : false;
    sub_00000001409F3DB0(pArg3, nArg4);
    sub_00000001409F47E0(pArg3, 1);
    sub_00000001409F4720(pArg3, 1);
    sub_0000000140C94D70(pArg1, pArg3);
    MonsterData* pLocal3 = UnitGetMonsterData(pArg3);
    pLocal3->p30 = sub_0000000140CC42A0(pArg1);
    pLocal3->p38 = sub_0000000140C18070(pArg1);
    int nLocal4 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 412);
    unsigned char nLocal5 = pArg1->gameVersion;
    pLocal3->p00 = sub_00000001403A85A0(nLocal5, nLocal4);
    if (nLocal2)
    {
        for (long long nLocal6 = 0; (unsigned long long)nLocal6 < (unsigned long long)sub_0000000140DD8F70(pArg5->p08 + 1); ++nLocal6)
        {
            void* pLocal7 = pArg5->p08 + 1;
            unsigned char nLocal8 = *(unsigned char*)sub_0000000140E06420(pLocal7, (void*)nLocal6);
            bool bLocal9 = sub_0000000140618670((void*)nLocal6);
            sub_0000000140D865D0(pArg3, bLocal9, nLocal8);
        }
    }
    else
    {
        void* pLocal10 = sub_0000000140D89DC0((D2MonsterRegionListStrc*)(&pArg1->ap1D8[0]), pArg2, pArg3);
        sub_0000000140E03990(pLocal10, pArg3);
        int nLocal11 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 428);
        unsigned char nLocal12 = pArg1->gameVersion;
        unsigned char nLocal13;
        unsigned char nLocal14;
        switch (sub_00000001403A8E10(nLocal12, nLocal11))
        {
        case 312:
            nLocal14 = sub_0000000140491090(UNITS_GetSeed(pArg3), 4);
            sub_0000000140D865D0(pArg3, 10, nLocal14);
            sub_0000000140D865D0(pArg3, 11, nLocal14);
            break;
        case 311:
            nLocal13 = sub_0000000140491090(UNITS_GetSeed(pArg3), 4);
            sub_0000000140D865D0(pArg3, 10, nLocal13);
        }
    }
    sub_0000000140910DA0(pArg3, 0, (void*)ITEMMODE_ServerStatlistCallback, pArg1);
    Object_140CAA350* pLocal15;
    if (nLocal2)
    {
        Object_140CAA350 tLocal16;
        tLocal16 = *pArg5->p08;
        pLocal15 = &tLocal16;
    }
    else
    {
        Object_140CAA350 tLocal17;
        Object_140E03160_1 tLocal18;
        tLocal17 = *(Object_140CAA350*)MONSTER_GetInitAttributes(&tLocal18, pArg1, pArg2, pArg3);
        pLocal15 = &tLocal17;
    }
    Object_140CAA350* pLocal19 = pLocal15;
    Object_140CAA350 tLocal20;
    tLocal20 = *pLocal19;
    MONSTER_InitializeStats(pArg1, pArg3, &tLocal20);
    if (nLocal2)
        MonsterSetSummonerFlag(pArg3, 4, 1);
    sub_0000000140CC00A0(pArg1, pArg3, CMNACCESS_GetMonsterUnk30(pArg3), 0);
    sub_0000000140E03B40(pArg3, tLocal20.n0C);
    unsigned int nLocal21 = UnitGetMode((UNIT const*)pArg3);
    switch ((int)nLocal21)
    {
    case 0:
    case 12:
        SUNIT_SetCombatMode(pArg1, pArg3, nLocal21);
        break;
    default:
        if (!(nLocal1 & 0x800))
            sub_0000000140D9D600(pArg1, pArg3, pArg2, 1);
    }
    sub_0000000140C9A960(pArg3);
    int nLocal22 = UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\Monster.cpp", 484);
    unsigned char nLocal23 = pArg1->gameVersion;
    Object_140E03160_2* pLocal24 = (Object_140E03160_2*)sub_00000001403A83B0(nLocal23, nLocal22);
    if (pLocal24 && pLocal24->n126 > 0 && pLocal24->n126 < DataTablesGetNumMonUniqueMods(pArg1->gameVersion))
        sub_0000000140CA9D20((D2GameStrc*)pArg1, pArg3, pLocal24->n126, 0);
    if (sub_0000000140ADC090(pArg3))
    {
        if (nLocal2)
        {
            sub_0000000140CAA350(pArg3, &tLocal20, nLocal1);
            return;
        }
        MONSTERUNIQUE_ApplyTerrorZone(pArg1, pArg3, pArg2, nLocal1);
    }
}
