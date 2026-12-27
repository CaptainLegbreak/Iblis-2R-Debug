// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DrlgActStrc;
struct D2SeedStrc;
struct UNIT;
struct ROOM;
struct Object_1409F3890;
struct Object_140A3EBC0;
struct Room;
struct UNIT
{
    int eType;                          // 0x00
    int nClass;                         // 0x04
    int dwId;                           // 0x08
    char _unk0x0C[0x28];
    int dwGameVersion;                  // 0x34
    char _unk0x38[0xA0];
    void* pGame;                        // 0xD8
    char _unk0xE0[0x58];
    void* pTimer;                       // 0x138
    char _unk0x140[0x38];
    int cachedType;                     // 0x178
    int cachedKind;                     // 0x17C
    int sizeX;                          // 0x180
    int sizeY;                          // 0x184
    int field188;                       // 0x188
};

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149D2C6E0[];   // 0x0000000149D2C6E0
unsigned char sub_000000014036B020();   // 0x000000014036B020
void* sub_000000014039A910(int, int);   // 0x000000014039A910
int sub_00000001403A1860(UNIT*, ROOM*, int, int);   // 0x00000001403A1860
void* sub_00000001403A18F0(UNIT*);   // 0x00000001403A18F0
void* sub_00000001403A6350(void*, int);   // 0x00000001403A6350
void sub_00000001403A8B00(void*, void*);   // 0x00000001403A8B00
void* sub_00000001403A91C0(void*);   // 0x00000001403A91C0
unsigned int SEED_RollRandomNumber(D2SeedStrc*);   // 0x00000001403A9280
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001404A0D10(UNIT*, Room*, int, int);   // 0x00000001404A0D10
void sub_000000014061C070(UNIT*, void*, int, int, int);   // 0x000000014061C070
// iblis: differs the caller passes 5 arguments
void sub_000000014064A280(UNIT*, ROOM*, int, int, int, int);   // 0x000000014064A280
void sub_0000000140656E70(UNIT*, ROOM*, int, int, int, unsigned char);   // 0x0000000140656E70
void OBJECT_UpdateObjectOverlay(void*);   // 0x0000000140657260
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014065B130(UNIT*);   // 0x000000014065B130
// iblis: differs the types here are placeholders, and the code is the same
int RoomGetLevelID(void*);   // 0x000000014090C630
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
unsigned char sub_00000001409A5C40(unsigned char, int);   // 0x00000001409A5C40
void sub_00000001409F3890(Object_1409F3890*, unsigned char);   // 0x00000001409F3890
void UNITS_SetDrlgAct(UNIT*, unsigned char, D2DrlgActStrc*);   // 0x00000001409F3FF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F70C0(UNIT*);   // 0x00000001409F70C0
int UnitCalculateSizeY(UNIT*);   // 0x00000001409F7350
void UnitUpdateAnimRateAndVel(void*, void*, int);   // 0x00000001409FA190
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001409FF310(UNIT*);   // 0x00000001409FF310
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10
void sub_0000000140A3EF00(UNIT*);   // 0x0000000140A3EF00
void sub_0000000140A3F580(UNIT*);   // 0x0000000140A3F580
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001403A1A30
void* CUNIT_InitUnit(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8)
{
    unsigned char nLocal1 = sub_000000014036B020();
    sub_00000001409F3890((Object_1409F3890*)pArg1, nLocal1);
    pArg1->pGame = sub_00000001403A6350(g_0000000149D2C6E0, 5);
    pArg1->eType = nArg6;
    pArg1->nClass = nArg3;
    pArg1->dwId = nArg2;
    pArg1->pTimer = 0;
    pArg1->field188 = 0;
    if (nArg6 != 2)
    {
        pArg1->cachedType = pArg1->eType;
        pArg1->cachedKind = pArg1->nClass;
        pArg1->sizeX = sub_00000001409F70C0((UNIT*)pArg1);
        pArg1->sizeY = UnitCalculateSizeY((UNIT*)pArg1);
    }
    void* pLocal2;
    if (nArg4 || nArg5)
    {
        pLocal2 = sub_000000014039A910(nArg4, nArg5);
        void* pLocal3 = gpGlobal_007A0634;
        unsigned char nLocal4 = sub_00000001409A5C40(nLocal1, RoomGetLevelID(pLocal2));
        UNITS_SetDrlgAct((UNIT*)pArg1, nLocal4, (D2DrlgActStrc*)pLocal3);
    }
    else
    {
        pLocal2 = 0;
    }
    sub_0000000140A3EBC0((Object_140A3EBC0*)UNITS_GetSeed((UNIT*)pArg1));
    if (nArg6 == 4)
    {
        sub_0000000140A3EF00((UNIT*)pArg1);
        sub_0000000140A3F580((UNIT*)pArg1);
    }
    if (pLocal2)
    {
        pArg1->dwGameVersion = SEED_RollRandomNumber((D2SeedStrc*)sub_000000014090DF90((ROOM*)pLocal2));
        int nLocal5 = pArg1->dwGameVersion;
        void* pLocal6 = UNITS_GetSeed((UNIT*)pArg1);
        sub_0000000140A3EC10((D2SeedStrc*)pLocal6, nLocal5);
    }
    switch (nArg6)
    {
    case 0:
        sub_00000001404A0D10((UNIT*)pArg1, (Room*)pLocal2, nArg4, nArg5);
        break;
    case 1:
        nArg6 != 1 || (_wassert(L"eTOU != UNIT_MONSTER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 603), 0);
        break;
    case 2:
        sub_00000001409FF310((UNIT*)pArg1);
        sub_0000000140656E70((UNIT*)pArg1, (ROOM*)pLocal2, nArg4, nArg5, nArg3, nArg8);
        break;
    case 4:
        sub_00000001409FF310((UNIT*)pArg1);
        sub_000000014064A280((UNIT*)pArg1, (ROOM*)pLocal2, nArg4, nArg5, nArg7, 1);
        break;
    case 3:
        sub_000000014061C070((UNIT*)pArg1, pLocal2, nArg4, nArg5, nArg3);
        break;
    case 5:
        sub_00000001409FF310((UNIT*)pArg1);
        sub_00000001403A1860((UNIT*)pArg1, (ROOM*)pLocal2, nArg4, nArg5);
    }
    if (nArg6 != 5)
    {
        sub_000000014065B130((UNIT*)pArg1);
    }
    if (!nArg6 || nArg6 == 1)
    {
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 630);
    }
    pArg1 = (UNIT*)sub_00000001403A18F0((UNIT*)pArg1);
    if (pArg1 && nArg6 == 2)
    {
        OBJECT_UpdateObjectOverlay(pArg1);
    }
    void* pLocal7 = pArg1;
    void* pLocal8 = sub_00000001403A91C0(sub_0000000140A2E750());
    sub_00000001403A8B00(pLocal8, &pLocal7);
    return pArg1;
}
