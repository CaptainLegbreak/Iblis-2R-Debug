// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F29A10;
struct D2QuestObjectArgStrc;
struct UNIT;
struct D2QuestObjectArgStrc
{
    void* ptGame;                       // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140F29A10
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x54];
    unsigned char n55;                      // 0x55
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x10];
    unsigned char tState;               // 0x20
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A52B0(void*, int, int);   // 0x00000001409A52B0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_NPCActivateSpeeches(void*, void*, void*);   // 0x0000000140DA11D0
int sub_0000000140F29740(D2GameStrc*, void*, void*);   // 0x0000000140F29740
void ACT4Q2_SpawnPortalToHarrogath(void*, void*, void*);   // 0x0000000140F29820
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F29A10
void sub_0000000140F29A10(D2QuestDataStrc* pArg1, D2QuestObjectArgStrc* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    Object_140F29A10* pLocal2 = (Object_140F29A10*)(&pLocal1->tState);
    short nLocal3 = pArg2->n28;
    unsigned short nLocal4 = pArg2->n30;
    if (nLocal3 == 367)
    {
        if (nLocal4 == 681)
        {
            pLocal2->n00 = 1;
            QUESTS_StateDebug(pLocal1, 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q2.cpp", 195);
            SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F29740);
            QUESTS_NPCActivateSpeeches(pArg2->ptGame, pArg2->p18, pArg2->p10);
        }
        else if (nLocal4 == 684)
            sub_00000001409A52B0(sub_0000000140BC9360(pLocal1->pGame, pArg2->p18), 26, 7);
        else if (nLocal4 == 0x4E20 && Byte(pLocal1->pGame->gameVersion) != Byte(1))
        {
            sub_00000001409A5220(sub_0000000140BC9360(pLocal1->pGame, pArg2->p18), 26, 9);
            if (!pLocal2->n55)
                ACT4Q2_SpawnPortalToHarrogath(pLocal1, pLocal2, pArg2);
        }
        return;
    }
    if (nLocal3 == 246)
    {
        if (nLocal4 == 685)
            sub_00000001409A52B0(sub_0000000140BC9360(pLocal1->pGame, pArg2->p18), 26, 6);
        if (nLocal4 == 0x4E21)
            sub_00000001409A5220(sub_0000000140BC9360(pLocal1->pGame, pArg2->p18), 26, 8);
    }
}
