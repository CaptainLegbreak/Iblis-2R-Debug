// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F17690;
struct UNIT;
struct Object_140F17690
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    int n28;                                // 0x28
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
    char _unk0x1D[0x253];
    void* ap270[1];                         // 0x270
    char _unk0x278[0x78];
    int n2F0;                               // 0x2F0
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140F16E40(void*, void*, void*);   // 0x0000000140F16E40
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_0000000140F16EF0(D2GameStrc*, void*, void*);   // 0x0000000140F16EF0

// 0x0000000140F17690
void sub_0000000140F17690(D2QuestDataStrc* pArg1, Object_140F17690* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    int nLocal2 = pArg2->n28;
    if (!pLocal1->bNotIntro)
    {
        pLocal1->ap270[3] = nullptr;
        return;
    }
    if (nLocal2 == 1 && pLocal1->fState == 2)
    {
        void* pLocal3 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
        if (sub_00000001409A5180(pLocal3, pLocal1->n2F0, 0) == 1 || sub_00000001409A5180(pLocal3, pLocal1->n2F0, 1) == 1)
            return;
        if (pLocal1->n13 != 1)
        {
            pLocal1->nStatusFlags = 0;
            QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F16E40, true);
        }
        QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 350);
        SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F16EF0);
        pLocal1->ap270[3] = nullptr;
    }
}
