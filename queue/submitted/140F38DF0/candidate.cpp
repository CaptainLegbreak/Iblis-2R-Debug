// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2ItemsTxt;
struct D2QuestDataStrc;
struct Object_140F38DF0;
struct UNIT;
struct Object_140F38DF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                      // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xA];
    unsigned char nStatusFlags;             // 0x1C
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

D2ItemsTxt* DATATBLS_GetItemsTxtRecord(unsigned char, int);   // 0x000000014095E020
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void sub_0000000140D9F9E0(void*, void*, void*, int);   // 0x0000000140D9F9E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
int sub_0000000140F37A70(D2GameStrc*, void*, void*);   // 0x0000000140F37A70
int sub_0000000140F37BD0(void*, void*, void*);   // 0x0000000140F37BD0
// iblis: differs the class name of a placeholder constructor is not the function's name

// 0x0000000140F38DF0
void* sub_0000000140F38DF0(D2QuestDataStrc* pArg1, Object_140F38DF0* pArg2)
{
    D2QuestDataStrc* pLocal1 = pArg1;
    sub_0000000140D9F9E0(pLocal1->pGame, (void*)"ginbinn acquired", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 646);
    int nLocal2 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 648);
    unsigned char nLocal3 = pLocal1->pGame->nDataSet;
    D2ItemsTxt* pLocal4 = DATATBLS_GetItemsTxtRecord(nLocal3, nLocal2);
    if (pLocal1->bNotIntro && pLocal4->n80 == 0x20333367 && pLocal1->bNotIntro)
    {
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F37BD0, true);
        void* pLocal5 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
        if (!sub_00000001409A5180(pLocal5, 19, 9))
        {
            sub_00000001409A5220(pLocal5, 19, 9);
            SUNIT_AttachSound(pArg2->p18, 72, pArg2->p18);
        }
        QUESTS_StateDebug(pLocal1, 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 663);
        pLocal1->nStatusFlags = 0;
        QUESTS_UnitIterate(pLocal1, 3, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F37BD0, true);
    }
    return SUNIT_IterateUnitsOfType(pLocal1->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F37A70);
}
