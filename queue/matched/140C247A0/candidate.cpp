// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140618580;
struct Object_140618580_1;
struct Object_140915950;
struct D2StatListExStrc;
struct Object_140ADBD30;
struct UNIT;
struct Unit;
struct Object_140C247A0;
struct Object_140C247A0_2;
struct Object_140C247A0_3;
struct Object_140C247A0
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
};
struct Object_140C247A0_2
{
    int n00;                            // 0x00
};
struct Object_140C247A0_3
{
    char _unk0x00[0x4C];
    unsigned char n4C;                  // 0x4C
};
struct D2GameStrc
{
    char _unk0x00[0x104];
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
void* sub_0000000140618580(Object_140618580*, Object_140618580_1*);   // 0x0000000140618580
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_00000001409149A0(D2StatListStrc*, int);   // 0x00000001409149A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char, int);   // 0x0000000140924E60
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool MonsterUniqueTestFlag(UNIT*, unsigned short);   // 0x0000000140A80620
int sub_0000000140ADBD30(Object_140ADBD30*, UNIT*);   // 0x0000000140ADBD30
unsigned int MONSTERS_GetHirelingAct(UNIT*);   // 0x0000000140ADCFD0
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140C247A0
void SUNITDMG_ApplyStun(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 <= 0)
    {
        return;
    }
    if (UnitGetType((UNIT*)pArg2) == 1)
    {
        if (MonsterUniqueTestFlag((UNIT*)pArg2, 8) && sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 100) < 90)
        {
            return;
        }
        if (sub_0000000140ADBD30(0, (UNIT*)pArg2))
        {
            return;
        }
        int nLocal1 = (short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 266);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140C247A0* pLocal3 = (Object_140C247A0*)sub_00000001403A85A0(nLocal2, nLocal1);
        if (!pLocal3->n68)
        {
            return;
        }
        if (MONSTERS_GetHirelingAct((UNIT*)pArg2))
        {
            D2GameStrc* pLocal4 = (D2GameStrc*)SUNIT_GetGameFromUnit((UNIT*)pArg2);
            Object_140C247A0_3* pLocal5 = (Object_140C247A0_3*)DATATBLS_GetDifficultyLevelsTxtRecord(pLocal4->gameVersion, pLocal4->bDifficultyLevel);
            nArg3 = ((Object_140C247A0_2*)sub_0000000140618580((Object_140618580*)(&nArg3), (Object_140618580_1*)(&pLocal5->n4C)))->n00;
        }
    }
    if (nArg3 <= 0)
    {
        return;
    }
    if (nArg3 > 250)
    {
        nArg3 = 250;
    }
    void* pLocal6 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, 21);
    D2GameStrc* pLocal7 = (D2GameStrc*)SUNIT_GetGameFromUnit((UNIT*)pArg1);
    int nLocal8 = pLocal7->nFrame + nArg3;
    if (!pLocal6)
    {
        int nLocal9 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 293);
        int nLocal10 = UnitGetType((UNIT*)pArg1);
        pLocal6 = sub_0000000140914660(2, nLocal8, nLocal10, nLocal9);
        EVENT_SetEvent((Game*)pLocal7, (Unit*)pArg2, 12, nLocal8, 0, 0, 0);
        sub_0000000140914A40((D2StatListStrc*)pLocal6, 21);
        sub_0000000140915950((Object_140915950*)pLocal6, (void*)SKILLS_RemoveStateAndRefreshPassives);
        sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal6, 1);
        SKILLS_GetPassiveState(pArg2, 21, 1);
        return;
    }
    sub_00000001409149A0((D2StatListStrc*)pLocal6, nLocal8);
    EVENT_SetEvent((Game*)pLocal7, (Unit*)pArg2, 12, nLocal8, 0, 0, 0);
}
