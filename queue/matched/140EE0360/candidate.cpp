// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct Object_140CC81C0;
struct ROOM;
struct Room;
struct UNIT;
struct D2AiTickStrc;
struct D2AiControlStrc;
struct Object_140EE0360_2;
struct D2AiTickStrc
{
    void* ptAiControl;                  // 0x00
    char _unk0x08[0x20];
    void* ptStats;                      // 0x28
    char _unk0x30[0x8];
    unsigned char nDifficulty;          // 0x38
};
struct D2AiControlStrc
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
};
struct Object_140EE0360_2
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
    short n6A;                          // 0x6A
};

int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F5A80(void*);   // 0x00000001409F5A80
// iblis: differs the result is used here
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void* sub_0000000140CC81C0(void*, void*, void*, Object_140CC81C0*, void*, int, unsigned char);   // 0x0000000140CC81C0
int sub_0000000140CC86D0(D2GameStrc*, UNIT*, void*, unsigned char);   // 0x0000000140CC86D0
int sub_0000000140CC8BA0(void*, void*, void*, unsigned short);   // 0x0000000140CC8BA0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* sub_0000000140E8F560(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140E8F560
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int AIUTIL_HasClearApproachToTarget(void*, void*);   // 0x0000000140E902B0
int sub_0000000140ED5350(void*, UNIT*, void*, UNIT*, int, void*, int, int);   // 0x0000000140ED5350
int sub_0000000140ED56E0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140ED56E0

// 0x0000000140EE0360
void sub_0000000140EE0360(void* pArg1, void* pArg2, D2AiTickStrc* pArg3)
{
    D2AiControlStrc* pLocal1 = (D2AiControlStrc*)pArg3->ptAiControl;
    void* pLocal2 = AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal2)
    {
        if (pLocal1->n4C)
        {
            pLocal2 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, pLocal1->n4C);
            if (pLocal2)
            {
                sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 3, 0, 0, 0);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (pLocal2)
    {
        pLocal1->n4C = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0xAB3);
    }
    Object_140EE0360_2* pLocal3 = (Object_140EE0360_2*)pArg3->ptStats;
    unsigned char nLocal4 = pArg3->nDifficulty;
    int nLocal5 = sub_0000000140E8FF90((UNIT*)pArg2, (UNIT*)pLocal2);
    int nLocal6 = UnitGetMode((UNIT const*)pLocal2);
    if (nLocal5 > 50)
    {
        sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 3, 0, 0, 0);
        return;
    }
    int nLocal7 = 100;
    if (pLocal3->n68 > 0)
    {
        nLocal7 = pLocal3->n6A * 100 / pLocal3->n68 - 100;
    }
    nLocal7 = nLocal7 < 100 ? nLocal7 : 100;
    if (nLocal5 > 28)
    {
        sub_0000000140ED56E0(pArg1, pLocal2, pArg2, 0, 0, nLocal7, 0);
        return;
    }
    void* pLocal8 = UNITS_GetSeed((UNIT*)pArg2);
    void* pLocal10;
    int nLocal11;
    void* pLocal9 = sub_0000000140E8F560(pArg1, pLocal2, pLocal1, &pLocal10, &nLocal11, nLocal4);
    if (pLocal9 && sub_00000001409F5A80(pLocal9))
    {
        pLocal9 = 0;
    }
    int nLocal13;
    int nLocal14;
    void* pLocal12 = sub_0000000140CC81C0(pArg1, pArg2, pLocal1, (Object_140CC81C0*)(&nLocal13), &nLocal14, 24, nLocal4);
    if (!pLocal12 || nLocal13 > 6)
    {
        pLocal12 = 0;
        if (pLocal9)
        {
            nLocal13 = sub_0000000140E8FF90((UNIT*)pArg2, (UNIT*)pLocal9);
            if (nLocal13 < 36)
            {
                pLocal12 = pLocal9;
            }
        }
    }
    if (!AIUTIL_HasClearApproachToTarget(pArg2, pLocal12))
    {
        pLocal12 = 0;
    }
    if (sub_0000000140491090((D2SeedStrc*)pLocal8, 100) < 15)
    {
        if (sub_0000000140ED5350(pArg1, (UNIT*)pArg2, pLocal12, (UNIT*)pLocal2, nLocal14, pArg3, 1, 8))
        {
            return;
        }
    }
    else
    {
        if (sub_0000000140ED5350(pArg1, (UNIT*)pArg2, pLocal12, (UNIT*)pLocal2, nLocal14, pArg3, 0, 7))
        {
            return;
        }
    }
    if (pLocal2 && (!pLocal12 || DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2))))
    {
        sub_0000000140CC86D0((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal2, 4);
        return;
    }
    else
    {
        if (!pLocal12 || DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2)))
        {
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 20);
            return;
        }
    }
    if (nLocal14)
    {
        if (sub_0000000140491090((D2SeedStrc*)pLocal8, 100) < 80)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal12);
            return;
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    sub_0000000140CC9B00((UNIT*)pArg2, 0, 0, 12);
    sub_0000000140CC8BA0(pArg1, pArg2, pLocal12, 7);
}
