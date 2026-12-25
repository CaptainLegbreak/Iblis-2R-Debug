// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F1B570;
struct Object_140F1C200;
struct UNIT;
struct Object_140F1C200
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
    char _unk0x2C[0x4];
    int n30;                                // 0x30
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char fState;                   // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;             // 0x1C
    char _unk0x1D[0x3];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};
struct Object_140F1B570
{
    char _unk0x00[0x30];
    unsigned short n30;                     // 0x30
    char _unk0x32[0x32];
    unsigned short n64;                     // 0x64
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140F1B570(Object_140F1B570*, int, int);   // 0x0000000140F1B570
int sub_0000000140F1B760(void*, void*, void*);   // 0x0000000140F1B760
int sub_0000000140F1B7F0(D2GameStrc*, void*, void*);   // 0x0000000140F1B7F0

// 0x0000000140F1C200
void sub_0000000140F1C200(D2QuestDataStrc* pArg1, Object_140F1C200* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->n28;
    int nLocal3 = pArg2->n30;
    if (pLocal1->bNotIntro)
    {
        if (nLocal3 == 20)
        {
            if (!pLocal1->fState)
            {
                QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 534);
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1B760, true);
                SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1B7F0);
            }
            else if (pLocal1->fState <= 3 && pLocal1->n13 == 1)
            {
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1B760, true);
                SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1B7F0);
            }
            return;
        }
        if (nLocal3 == 25)
        {
            if (pLocal1->bNotIntro && pLocal1->fState < 4 && pLocal1->n13 != 2)
            {
                if (pLocal1->fState != 3)
                    QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 553);
                pLocal1->nStatusFlags = 0;
                QUESTS_UnitIterate(pLocal1, 2, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1B760, true);
                SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F1B7F0);
            }
            return;
        }
    }
    if (nLocal2 == 1)
    {
        if (pLocal1->fState == 2)
        {
            void* pLocal4;
            if ((pLocal4 = sub_0000000140BC9360(pArg2->p00, pArg2->p18), sub_00000001409A5180(pLocal4, pLocal1->n2F0, 0)) == 1)
                return;
            QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 572);
            return;
        }
        if (pLocal1->fState == 5 && pLocal1->bNotIntro)
        {
            Object_140F1B570* pLocal5 = (Object_140F1B570*)(&pLocal1->n20);
            if (sub_0000000140F1B570(pLocal5, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp", 577), 0) && !pLocal5->n30 && !pLocal5->n64)
                pLocal1->n12 = 0;
        }
    }
}
