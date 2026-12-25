// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F29190;
struct Object_140F29190_1;
struct UNIT;
struct Object_140F29190_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
};
struct Object_140F29190
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x3];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
int sub_0000000140BE2440(void*, int);   // 0x0000000140BE2440
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140DA0B20(void*, void*);   // 0x0000000140DA0B20
void* sub_0000000140F25DA0(void*);   // 0x0000000140F25DA0
int sub_0000000140F28180(D2GameStrc*, void*, void*);   // 0x0000000140F28180
int sub_0000000140F282F0(void*, void*, void*);   // 0x0000000140F282F0

// 0x0000000140F29190
void sub_0000000140F29190(D2QuestDataStrc* pArg1, Object_140F29190_1* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F29190* pLocal2 = (Object_140F29190*)(&pLocal1->n20);
    int nLocal3 = pArg2->n28;
    if (nLocal3 == 103)
    {
        sub_0000000140DA0B20(pLocal1, pArg2);
        if (pLocal1->fState == 2)
        {
            void* pLocal4;
            int nLocal5;
            if ((nLocal5 = pLocal1->n2F0, (pLocal4 = sub_0000000140BC9360(pArg2->p00, pArg2->p18), sub_00000001409A5180(pLocal4, nLocal5, 0))) == 1)
                return;
            QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q1.cpp", 521);
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F28180);
            if (!pLocal1->n13)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F282F0, false);
            }
        }
    }
    int nLocal6;
    if (nLocal3 == 105 && pLocal1->n13 >= 4 && !pLocal2->n13 && (nLocal6 = sub_0000000140BE2440(pArg2->p00, 105)) == 0)
    {
        sub_0000000140F25DA0(pArg2->p00);
        pLocal2->n13 = 1;
    }
}
