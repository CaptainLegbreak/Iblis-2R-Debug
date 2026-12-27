// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140E154B0_2;
struct Object_140E158A0;
struct UNIT;
struct Object_140E158A0
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
    char _unk0x21[0x2CF];
    int nQuestFlag;                     // 0x2F0
};
struct Object_140E154B0_2
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0xA];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1E];
    int an30[1];                            // 0x30
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E15290(void*, void*, void*);   // 0x0000000140E15290
int sub_0000000140E154B0(D2QuestDataStrc*, Object_140E154B0_2*);   // 0x0000000140E154B0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E157B0(D2GameStrc*, UNIT*, void*);   // 0x0000000140E157B0

// 0x0000000140E158A0
void sub_0000000140E158A0(D2QuestDataStrc* pArg1, Object_140E158A0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140E154B0_2* pLocal2 = (Object_140E154B0_2*)(&pLocal1->tState);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    if (nLocal4 == 0x4EB9 && nLocal3 == 515)
    {
        if (pLocal1->bNotIntro && pLocal1->fState == 1)
        {
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q5.cpp", 370);
            if (pLocal1->n13 != 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
            }
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E157B0);
            pLocal2->n01 = 1;
        }
        return;
    }
    if (nLocal4 == 0x4E22)
    {
        if (pLocal1->bNotIntro && pLocal1->fState < 4 && pLocal1->n13 != 3)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140E15290, true);
        }
        if (pLocal2->n0C > 0)
            return;
        for (int nLocal5 = 0; nLocal5 < 3; ++nLocal5)
        {
            if (pLocal2->an30[nLocal5] != 0)
                return;
        }
        if (sub_0000000140E154B0((D2QuestDataStrc*)pLocal1, pLocal2))
        {
            pLocal2->n10 = 1;
            pLocal2->n11 = 1;
        }
        return;
    }
    if (nLocal4 == 0x4EC9)
    {
        sub_00000001409A5220(sub_0000000140BC9360(pLocal1->pGame, pArg2->p18), 39, 4);
        return;
    }
    switch (nLocal3)
    {
    case 511:
        if (nLocal4 == 0x4EC7)
        {
            int nLocal6 = pLocal1->nQuestFlag;
            void* pLocal7 = sub_0000000140BC9360(pLocal1->pGame, pArg2->p18);
            sub_00000001409A5220(pLocal7, nLocal6, 5);
        }
        break;
    case 520:
        if (nLocal4 == 0x4EC5)
        {
            int nLocal8 = pLocal1->nQuestFlag;
            void* pLocal9 = sub_0000000140BC9360(pLocal1->pGame, pArg2->p18);
            sub_00000001409A5220(pLocal9, nLocal8, 6);
        }
        break;
    case 512:
        if (nLocal4 == 0x4EC6)
        {
            int nLocal10 = pLocal1->nQuestFlag;
            void* pLocal11 = sub_0000000140BC9360(pLocal1->pGame, pArg2->p18);
            sub_00000001409A5220(pLocal11, nLocal10, 7);
        }
        break;
    case 513:
        if (nLocal4 == 0x4EC8)
        {
            int nLocal12 = pLocal1->nQuestFlag;
            void* pLocal13 = sub_0000000140BC9360(pLocal1->pGame, pArg2->p18);
            sub_00000001409A5220(pLocal13, nLocal12, 8);
        }
        break;
    case 515:
        if (nLocal4 == 0x4EC4)
        {
            int nLocal14 = pLocal1->nQuestFlag;
            void* pLocal15 = sub_0000000140BC9360(pLocal1->pGame, pArg2->p18);
            sub_00000001409A5220(pLocal15, nLocal14, 9);
        }
    }
}
