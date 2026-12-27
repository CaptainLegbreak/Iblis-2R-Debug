// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_14090BA80;
struct Object_140C9ED20;
struct Object_140DA52F0;
struct ROOM;
struct UNIT;
struct Object_140F10A00;
struct Object_140F10A00_2;
struct Object_140F10A00_3;
struct Object_140F10A00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
};
struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    void* pGame;                        // 0x08
    char _unk0x10[0x1];
    unsigned char bNotIntro;            // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                  // 0x13
    unsigned char fState;               // 0x14
    char _unk0x15[0x7];
    unsigned char nStatusFlags;         // 0x1C
    char _unk0x1D[0x3];
    unsigned char tState;               // 0x20
};
struct Object_140F10A00_2
{
    char _unk0x00[0xC];
    unsigned short n0C;                 // 0x0C
    char _unk0x0E[0x2];
    int a10[6];
    int n28;                            // 0x28
    unsigned short n2C;                 // 0x2C
    char _unk0x2E[0x1B];
    unsigned char n49;                  // 0x49
    unsigned char n4A;                  // 0x4A
    char _unk0x4B[0x4];
    unsigned char n4F;                  // 0x4F
    char _unk0x50[0x34];
    int n84;                            // 0x84
};
struct Object_140F10A00_3
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145D7AF63;   // 0x0000000145D7AF63
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
bool sub_00000001403EB5F0(void*, void*);   // 0x00000001403EB5F0
// iblis: differs the types here are placeholders, and the code is the same
void DUNGEON_GetAdjacentRoomsListFromRoom(Object_14090BA80*, void**, int*);   // 0x000000014090BA80
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0
void* sub_000000014090E170(void*);   // 0x000000014090E170
int sub_00000001409A5180(void**, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void**, int, int);   // 0x00000001409A5220
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the object is seen here through a placeholder type of this unit
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140BF10E0(D2GameStrc*, UNIT*, int, int, int, int, int, int);   // 0x0000000140BF10E0
void* sub_0000000140C08760(D2GameStrc*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void SUNIT_AttachSound(UNIT*, unsigned short, UNIT*);   // 0x0000000140C9A500
unsigned short sub_0000000140C9E490(void*);   // 0x0000000140C9E490
void PARTY_IteratePartyMembers(void*, unsigned short, void*, void*);   // 0x0000000140D86FF0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void QUESTS_DeleteItem(void*, void*, int, void*);   // 0x0000000140D9FA30
// iblis: differs the types here are placeholders, and the code is the same
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
void QUESTS_StateDebug(D2QuestDataStrc*, int, void*, int);   // 0x0000000140DA06A0
// iblis: differs the types here are placeholders, and the code is the same
void* QUESTS_TriggerFX(D2GameStrc*, unsigned char);   // 0x0000000140DA1180
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140DA52F0(Object_140DA52F0*, unsigned char);   // 0x0000000140DA52F0
int sub_0000000140F18310(D2GameStrc*, UNIT*, void*);   // 0x0000000140F18310
void sub_0000000140F19830(D2QuestDataStrc*);   // 0x0000000140F19830
// iblis: differs the types here are placeholders, and the code is the same
void ACT1Q4_SetMonolithOrder(void*);   // 0x0000000140F1A5F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F1AC70(D2GameStrc*, UNIT*, void*);   // 0x0000000140F1AC70
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140F23010(void*, void*);   // 0x0000000140F23010
void* sub_0000000140F23280(void*, void*);   // 0x0000000140F23280
void sub_0000000140F23520(void*);   // 0x0000000140F23520

// 0x0000000140F10A00
int sub_0000000140F10A00(Object_140F10A00* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
    {
        return 0;
    }
    D2QuestDataStrc* pLocal3 = (D2QuestDataStrc*)QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 4);
    void* pLocal4 = sub_0000000140BC9360(pArg1->p00, pArg1->p10);
    if (sub_00000001409A5180((void**)pLocal4, 4, 0) || sub_00000001409A5180((void**)pLocal4, 4, 1))
    {
        SUNIT_AttachSound((UNIT*)pArg1->p10, 20, (UNIT*)pArg1->p10);
        return 0;
    }
    if (!pLocal3->bNotIntro || pLocal3->fState >= 6)
    {
        return 0;
    }
    Object_140F10A00_2* pLocal5 = (Object_140F10A00_2*)(&pLocal3->tState);
    if (pLocal5->n4F)
    {
        return 0;
    }
    if (!sub_0000000140C08760((D2GameStrc*)pArg1->p00, pArg1->p10, 0x20646B62))
    {
        if (!(pLocal5->n2C % 64) && !sub_00000001409A5180((void**)pLocal4, 4, 3) && !sub_00000001409A5180((void**)pLocal4, 4, 4))
        {
            SUNIT_AttachSound((UNIT*)pArg1->p10, 46, (UNIT*)pArg1->p10);
        }
        ++pLocal5->n2C;
        return 0;
    }
    if (pLocal3->fState != 5)
    {
        if (!pLocal3->fState && pLocal3->bNotIntro == 1)
        {
            sub_0000000140F19830((D2QuestDataStrc*)pLocal3);
            QUESTS_StateDebug((D2QuestDataStrc*)pLocal3, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x632);
        }
        pLocal3->fState = 5;
    }
    unsigned char nLocal6 = 1;
    if (!sub_00000001403EB5F0(&pLocal5->n4A, &nLocal6))
    {
        ACT1Q4_SetMonolithOrder(pLocal3);
    }
    if (pArg1->n20 != ((unsigned short*)pLocal5)[pLocal5->n0C])
    {
        return 1;
    }
    int nLocal7 = UnitGetIdEx((UNIT*)pArg1->p08, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x63E);
    pLocal5->a10[pLocal5->n0C] = nLocal7;
    ++pLocal5->n0C;
    UNITS_ChangeAnimMode((UNIT*)pArg1->p08, 1);
    void* pLocal8 = pLocal5->n49 ? SUNIT_GetServerUnit((Object_140C9ED20*)pArg1->p00, 2, pLocal5->n28) : 0;
    if (pLocal8)
    {
        UNITS_ChangeAnimMode((UNIT*)pLocal8, pLocal5->n0C + 1);
    }
    Object_140F10A00_3 tLocal9;
    void* pLocal10;
    sub_0000000140F23010(&tLocal9, sub_0000000140F23280(&pLocal10, &pArg1));
    if (pLocal5->n0C < 5)
    {
        int nLocal1 = 1;
        sub_0000000140F23520(&tLocal9);
        return nLocal1;
    }
    pLocal5->n4F = 1;
    unsigned short nLocal12;
    void* pLocal11 = &nLocal12;
    void* pLocal13 = sub_0000000140DA52F0((Object_140DA52F0*)pLocal11, g_0000000145D7AF63);
    void* pLocal14 = pArg1->p10;
    void* pLocal15 = pArg1->p00;
    QUESTS_DeleteItem(pLocal15, pLocal14, 0x20646B62, pLocal13);
    --pLocal5->n84;
    void* pLocal16 = 0;
    int nLocal17 = 0;
    DUNGEON_GetAdjacentRoomsListFromRoom((Object_14090BA80*)UnitGetRoom((UNIT*)pArg1->p08), &pLocal16, &nLocal17);
    void* pLocal18 = 0;
    unsigned int nLocal19 = 0;
    for (; nLocal19 < (unsigned int)nLocal17 && !pLocal18; ++nLocal19)
    {
        void* pLocal20 = sub_000000014090E170((void*)((long long*)pLocal16)[nLocal19]);
        for (; pLocal20 && !pLocal18; pLocal20 = sub_00000001409F4150((UNIT*)pLocal20))
        {
            if (UnitGetType((UNIT*)pLocal20) == 2 && UnitGetClassEx((UNIT*)pLocal20, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 0x652) == 21 && UnitGetMode((UNIT const*)pLocal20) == 1)
            {
                pLocal18 = pLocal20;
            }
        }
    }
    if (pLocal18)
    {
        int nLocal21 = UnitGetGameY((UNIT*)pLocal18) - 3;
        int nLocal22 = UnitGetGameX((UNIT*)pLocal18) + 6;
        void* pLocal23 = pArg1->p10;
        void* pLocal24 = pArg1->p00;
        void* pLocal25 = sub_0000000140BF10E0((D2GameStrc*)pLocal24, (UNIT*)pLocal23, 0, 1, -1, 288, nLocal22, nLocal21);
        if (pLocal25)
        {
            DUNGEON_ToggleHasPortalFlag(UnitGetRoom((UNIT*)pLocal25), 0);
        }
    }
    if (pLocal3->n13 < 4)
    {
        pLocal3->nStatusFlags = 0;
        QUESTS_UnitIterate((D2QuestDataStrc*)pLocal3, 4, (UNIT*)pArg1->p10, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F18310, 1);
        unsigned short nLocal26 = sub_0000000140C9E490(pArg1->p10);
        if (nLocal26 != 0xFFFF)
        {
            PARTY_IteratePartyMembers(pArg1->p00, nLocal26, (void*)sub_0000000140F1AC70, 0);
        }
        sub_00000001409A5220((void**)pLocal4, 4, 4);
    }
    QUESTS_TriggerFX((D2GameStrc*)pLocal3->pGame, 1);
    int nLocal2 = 1;
    sub_0000000140F23520(&tLocal9);
    return nLocal2;
}
