// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2ItemsTxt;
struct D2QuestDataStrc;
struct Object_140F3AB40;
struct UNIT;
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct Object_140F3AB40
{
    D2GameStrc* p00;                    // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                            // 0x08
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the types here are placeholders, and the code is the same
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
void QUESTS_DebugOutput(void*, void*, void*, int);   // 0x0000000140D9F9E0
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140F39AF0(void*, void*, void*);   // 0x0000000140F39AF0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F3AB40
void sub_0000000140F3AB40(D2QuestDataStrc* pArg1, Object_140F3AB40* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal2, 20, 0) || sub_00000001409A5180(pLocal2, 20, 1))
        return;
    QUESTS_DebugOutput(pLocal1->pGame, (void*)"something acquired", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 569);
    int nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 571);
    unsigned char nLocal4 = pArg2->p00->gameVersion;
    D2ItemsTxt* pLocal5 = DataTables_GetItemsTxt(nLocal4, nLocal3);
    if (pLocal5->n80 == 0x20343367)
    {
        QUESTS_StateDebug(pLocal1, 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 575);
        QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F39AF0, true);
        return;
    }
    else if (pLocal5->n80 == 0x2034336A)
    {
        QUESTS_UnitIterate(pLocal1, 1, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F39AF0, true);
        QUESTS_StateDebug(pLocal1, 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q4.cpp", 585);
        if (!sub_00000001409A5180(pLocal2, 20, 6))
        {
            sub_00000001409A5220(pLocal2, 20, 6);
            SUNIT_AttachSound(pArg2->p18, 79, pArg2->p18);
        }
    }
}
