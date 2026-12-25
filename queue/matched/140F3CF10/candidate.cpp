// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F3CF10;
struct Object_140F3CF10_1;
struct UNIT;
struct Object_140F3CF10_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
};
struct Object_140F3CF10
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x25];
    int n34;                                // 0x34
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xA];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
};

int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void UnitSetTickCount(UNIT*, unsigned int);   // 0x00000001409F5480
void* sub_0000000140C07240(void*, void*, int, void*, void*, int, int);   // 0x0000000140C07240
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void sub_0000000140D9F9E0(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
void sub_0000000140DA0740(void*, int, int);   // 0x0000000140DA0740
void sub_0000000140F33960(void*, int);   // 0x0000000140F33960
int sub_0000000140F3B910(void*, void*, void*);   // 0x0000000140F3B910
int sub_0000000140F3BB60(void*, void*, void*);   // 0x0000000140F3BB60
int sub_0000000140F3C8D0(void*, void*, void*);   // 0x0000000140F3C8D0
int sub_0000000140F3C960(void*, void*, void*);   // 0x0000000140F3C960
int sub_0000000140F3C9F0(void*, void*, void*);   // 0x0000000140F3C9F0
int sub_0000000140F3CA50(void*, void*, void*);   // 0x0000000140F3CA50

// 0x0000000140F3CF10
void sub_0000000140F3CF10(D2QuestDataStrc* pArg1, Object_140F3CF10_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    sub_0000000140D9F9E0(pLocal1->pGame, (void*)"killed boss for quest", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 841);
    Object_140F3CF10* pLocal2 = (Object_140F3CF10*)(&pLocal1->n20);
    if (UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 844) == 366)
    {
        sub_00000001409F4550(pArg2->p10, 1);
        return;
    }
    if (!pLocal2->n0D || !pLocal2->n0E)
    {
        pLocal2->n3C = 0;
        pLocal2->n40 = 0;
        SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3CA50);
    }
    int nLocal3;
    if (!pLocal2->n0D)
    {
        UnitSetTickCount(pArg2->p10, 0x20316671);
        int nLocal4 = 0;
        nLocal3 = 0;
        for (; nLocal3 < pLocal2->n3C; ++nLocal3)
        {
            int nLocal5;
            if (sub_0000000140C07240(pLocal1->pGame, pArg2->p10, 7, &nLocal5, nullptr, -1, 0))
                ++nLocal4;
        }
        if (nLocal4 != 0)
        {
            pLocal2->n0D = 1;
            sub_0000000140F33960(pLocal1->pGame, nLocal4);
        }
    }
    else if (!pLocal2->n0E)
    {
        pLocal2->n0E = 1;
        UnitSetTickCount(pArg2->p10, 0x20786F62);
        nLocal3 = 0;
        for (; nLocal3 < pLocal2->n40; ++nLocal3)
        {
            int nLocal6;
            sub_0000000140C07240(pLocal1->pGame, pArg2->p10, 2, &nLocal6, nullptr, -1, 0);
        }
    }
    if (!pLocal1->bNotIntro)
        return;
    if (pLocal2->n34 > 0)
    {
        --pLocal2->n34;
        if (pLocal2->n34 == 0)
        {
            pLocal2->n00 = UnitGetIdEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 896);
            pLocal1->nStatusFlags = 0;
            if (pLocal2->n0C)
            {
                QUESTS_StateDebug(pLocal1, 7, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 900);
                QUESTS_UnitIterate(pLocal1, 13, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3BB60, true);
            }
            else
            {
                QUESTS_StateDebug(pLocal1, 6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q5.cpp", 905);
                QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3BB60, true);
            }
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3B910);
            SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3C8D0);
            SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3C960);
            SUNIT_IterateUnitsOfType(pArg2->p00, 0, pArg2->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F3C9F0);
            sub_0000000140DA0740(pLocal1->pGame, 21, 13);
        }
    }
}
