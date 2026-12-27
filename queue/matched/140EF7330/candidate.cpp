// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Game;
struct Object_140C9ED20;
struct Object_140CC81C0;
struct Object_140E8F560_5;
struct Object_140E8F560_6;
struct ROOM;
struct Room;
struct UNIT;
struct Unit;
struct D2AiTickStrc;
struct D2AiControlStrc;
struct Object_140EF7330_2;
struct Object_140EF7330_4;
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;       // 0x00
    char _unk0x08[0x20];
    void* ptStats;                      // 0x28
    char _unk0x30[0x8];
    unsigned char nDifficulty;          // 0x38
};
struct Object_140EF7330_2
{
    char _unk0x00[0x68];
    short n68;                          // 0x68
    short n6A;                          // 0x6A
    char _unk0x6C[0x24];
    unsigned short a90[3];
    unsigned short a96[3];
    unsigned short a9C[3];
    unsigned short aA2[3];
    unsigned short aA8[142];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};
struct Object_140EF7330_4
{
    void* _unk0x00[2];
};
struct D2AiControlStrc
{
    char _unk0x00[0x44];
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void* sub_0000000140CC81C0(void*, void*, void*, Object_140CC81C0*, void*, int, unsigned char);   // 0x0000000140CC81C0
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC8CD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8CD0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC98F0(D2GameStrc*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* sub_0000000140E710E0(D2GameStrc*, UNIT*, void*, int);   // 0x0000000140E710E0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E8F560(void*, void*, void*, Object_140E8F560_6*, Object_140E8F560_5*, unsigned char);   // 0x0000000140E8F560
int AIUTIL_HasClearApproachToTarget(void*, void*);   // 0x0000000140E902B0
int sub_0000000140ED5350(void*, UNIT*, void*, UNIT*, int, void*, int, int);   // 0x0000000140ED5350
int sub_0000000140ED56E0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140ED56E0

// 0x0000000140EF7330
void sub_0000000140EF7330(D2GameStrc* pArg1, void* pArg2, D2AiTickStrc* pArg3)
{
    D2AiControlStrc* pLocal1 = (D2AiControlStrc*)pArg3->ptAiControl;
    Object_140EF7330_2* pLocal2 = (Object_140EF7330_2*)pArg3->ptStats;
    unsigned char nLocal3 = pArg3->nDifficulty;
    void* pLocal4 = AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal4)
    {
        if (pLocal1->n4C)
        {
            pLocal4 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, pLocal1->n4C);
            if ((short)pLocal2->a1C4[1] >= 0 && pLocal4)
            {
                int nLocal5 = UnitGetGameY((UNIT*)pLocal4);
                int nLocal6 = UnitGetGameX((UNIT*)pLocal4);
                int nLocal7 = (short)pLocal2->a1C4[1];
                unsigned char nLocal8 = pLocal2->a1D4[1];
                sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal8, nLocal7, 0, nLocal6, nLocal5, 0);
                EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->nFrame + 6, 0, 0, 0);
                sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 8);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (pLocal4)
    {
        pLocal1->n4C = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x12C1);
    }
    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2)))
    {
        if (!sub_0000000140ED5350(pArg1, (UNIT*)pArg2, 0, (UNIT*)pLocal4, 0, pArg3, 0, 6))
        {
            sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 33);
        }
        return;
    }
    int nLocal9 = (short)pLocal2->aA2[(unsigned int)nLocal3];
    int nLocal12;
    int nLocal11;
    void* pLocal10 = sub_0000000140CC81C0(pArg1, pArg2, pLocal1, (Object_140CC81C0*)(&nLocal11), &nLocal12, nLocal9, nLocal3);
    Object_140EF7330_4 tLocal15;
    int nLocal14;
    void* pLocal13 = sub_0000000140E8F560(pArg1, pLocal4, pLocal1, (Object_140E8F560_6*)(&nLocal14), (Object_140E8F560_5*)(&tLocal15), nLocal3);
    if (pLocal10 && !AIUTIL_HasClearApproachToTarget(pArg2, pLocal10))
    {
        pLocal10 = 0;
    }
    if (!pLocal10 && pLocal13 && nLocal14 < nLocal9 && AIUTIL_HasClearApproachToTarget(pArg2, pLocal13))
    {
        pLocal10 = pLocal13;
        nLocal11 = nLocal14;
    }
    int nLocal16 = sub_00000001409A26A0((UNIT*)pLocal4, (UNIT*)pArg2);
    if (pLocal10 && nLocal16 > nLocal9 && sub_00000001409A26A0((UNIT*)pLocal4, (UNIT*)pLocal10) > nLocal9)
    {
        pLocal10 = 0;
    }
    int nLocal17 = 100;
    if (pLocal2->n68 > 0)
    {
        nLocal17 = pLocal2->n6A * 100 / pLocal2->n68 - 100;
    }
    int nLocal18 = 100;
    nLocal17 = nLocal17 < nLocal18 ? nLocal17 : nLocal18;
    if ((short)pLocal2->a1C4[1] >= 0 && nLocal16 > 50)
    {
        int nLocal19 = UnitGetGameY((UNIT*)pLocal4);
        int nLocal20 = UnitGetGameX((UNIT*)pLocal4);
        int nLocal21 = (short)pLocal2->a1C4[1];
        unsigned char nLocal22 = pLocal2->a1D4[1];
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, nLocal22, nLocal21, 0, nLocal20, nLocal19, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->nFrame + 2, 0, 0, 0);
        sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, 10);
        return;
    }
    if (nLocal16 > (short)pLocal2->aA8[(unsigned int)nLocal3])
    {
        sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 1, nLocal18, 0);
        return;
    }
    int nLocal23 = UnitGetMode((UNIT const*)pLocal4);
    if (nLocal16 > nLocal9)
    {
        if (nLocal23 == 3)
        {
            sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 1, nLocal18, 0);
            return;
        }
        if (nLocal23 == 2 || nLocal23 == 6)
        {
            sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 0, 0, 0);
            return;
        }
    }
    if (sub_0000000140ED5350(pArg1, (UNIT*)pArg2, pLocal10, (UNIT*)pLocal4, nLocal12, pArg3, 1, 6))
    {
        return;
    }
    int nLocal24 = StatsGetState_1409D1C80((UNIT*)pArg2, 138);
    if ((short)pLocal2->a1C4[0] >= 0 && !nLocal24 && (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) < (short)pLocal2->a9C[(unsigned int)nLocal3] || !pLocal10 || pArg3->ptAiControl->n44))
    {
        void* pLocal25 = sub_0000000140E710E0((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal4, 10);
        if (pLocal25 && sub_00000001409A26A0((UNIT*)pLocal25, (UNIT*)pArg2) < nLocal9 / 2)
        {
            if (sub_00000001409FDE50((UNIT*)pArg2, (UNIT*)pLocal25, 0, 0))
            {
                pArg3->ptAiControl->n44 = 0;
                sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal2->a1D4[0], (short)pLocal2->a1C4[0], pLocal25, 0, 0, 0);
                return;
            }
            else
            {
                if (!nLocal12)
                {
                    sub_0000000140CC8CD0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal25);
                    pArg3->ptAiControl->n44 = 1;
                    int nLocal26 = UnitGetIdEx((UNIT*)pLocal25, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1336);
                    pArg3->ptAiControl->n48 = nLocal26;
                    return;
                }
            }
        }
    }
    else
    {
        pArg3->ptAiControl->n44 = 0;
    }
    if (nLocal12)
    {
        sub_0000000140CC9740((D2GameStrc*)pArg1, (UNIT*)pArg2, 4, (UNIT*)pLocal10);
        int nLocal27 = (short)pLocal2->a90[(unsigned int)nLocal3];
        sub_0000000140CC98F0((D2GameStrc*)pArg1, pArg2, nLocal27);
        return;
    }
    if (pLocal10)
    {
        sub_0000000140CC9B00((UNIT*)pArg2, 0, nLocal17, 0);
        sub_0000000140CC8CD0((D2GameStrc*)pArg1, (UNIT*)pArg2, (UNIT*)pLocal10);
        return;
    }
    if (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 100) < (short)pLocal2->a96[(unsigned int)nLocal3])
    {
        sub_0000000140CC8570((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 15);
}
