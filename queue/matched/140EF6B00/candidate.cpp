// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Game;
struct Object_140C9ED20;
struct Object_140EF6B00;
struct D2AiTickStrc;
struct D2AiControlStrc;
struct ROOM;
struct Room;
struct UNIT;
struct Unit;
struct D2AiControlStrc
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};
struct D2AiTickStrc
{
    D2AiControlStrc* ptAiControl;       // 0x00
    char _unk0x08[0x20];
    Object_140EF6B00* ptStats;          // 0x28
    char _unk0x30[0x8];
    unsigned char nDifficulty;          // 0x38
};
struct Object_140EF6B00
{
    char _unk0x00[0x68];
    short n68;                              // 0x68
    short n6A;                              // 0x6A
    char _unk0x6C[0x24];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x11A];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140C9ED20
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_00000001409A26A0(UNIT*, UNIT*);   // 0x00000001409A26A0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void* sub_0000000140CC81C0(void*, void*, void*, void*, void*, int, unsigned char);   // 0x0000000140CC81C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
int sub_0000000140CC8C20(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140CC8C20
int sub_0000000140CC8CD0(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140CC8CD0
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00
void* sub_0000000140E8F560(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140E8F560
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int AIUTIL_HasClearApproachToTarget(void*, void*);   // 0x0000000140E902B0
int sub_0000000140ED5350(void*, void*, void*, void*, int, void*, int, int);   // 0x0000000140ED5350
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140ED56E0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140ED56E0

// 0x0000000140EF6B00
void sub_0000000140EF6B00(Object_140C9ED20* pArg1, UNIT* pArg2, D2AiTickStrc* pArg3)
{
    Object_140EF6B00* pLocal1 = pArg3->ptStats;
    D2AiControlStrc* pLocal2 = pArg3->ptAiControl;
    unsigned char nLocal3 = pArg3->nDifficulty;
    UNIT* pLocal4 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal4)
    {
        if (pLocal2->n4C != 0)
        {
            pLocal4 = (UNIT*)SUNIT_GetServerUnit(pArg1, 0, pLocal2->n4C);
            if (pLocal4 && pLocal1->an1C4[0] >= 0)
            {
                int nLocal5 = UnitGetGameY(pLocal4);
                int nLocal6 = UnitGetGameX(pLocal4);
                int nLocal7 = pLocal1->an1C4[0];
                unsigned char nLocal8 = pLocal1->an1D4[0];
                sub_0000000140CC7D20((D2GameStrc*)pArg1, pArg2, nLocal8, nLocal7, nullptr, nLocal6, nLocal5, 0);
                EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->n170 + 6, 0, 0, 0);
                sub_0000000140CC98F0(pArg1, pArg2, 8);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 10);
        return;
    }
    if (pLocal4)
        pLocal2->n4C = UnitGetIdEx(pLocal4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink4.cpp", 0x1217);
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
    {
        if (!sub_0000000140ED5350(pArg1, pArg2, nullptr, pLocal4, 0, pArg3, 0, 6))
            sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 33);
        return;
    }
    int nLocal9 = pLocal1->anA2[(unsigned long long)(unsigned int)nLocal3];
    int nLocal10;
    int nLocal11;
    UNIT* pLocal12 = (UNIT*)sub_0000000140CC81C0(pArg1, pArg2, pLocal2, &nLocal11, &nLocal10, nLocal9, nLocal3);
    int nLocal13;
    int nLocal14;
    UNIT* pLocal15 = (UNIT*)sub_0000000140E8F560(pArg1, pLocal4, pLocal2, &nLocal13, &nLocal14, nLocal3);
    if (pLocal12 && !AIUTIL_HasClearApproachToTarget(pArg2, pLocal12))
        pLocal12 = nullptr;
    if (!pLocal12 && pLocal15)
    {
        nLocal11 = sub_0000000140E8FF90(pArg2, pLocal15);
        if (nLocal11 < nLocal9 && !AIUTIL_HasClearApproachToTarget(pArg2, pLocal15))
            pLocal12 = pLocal15;
    }
    int nLocal16 = 100;
    if (pLocal1->n68 > 0)
        nLocal16 = pLocal1->n6A * 100 / pLocal1->n68 - 100;
    int nLocal17 = 100;
    nLocal16 = nLocal16 < nLocal17 ? nLocal16 : nLocal17;
    int nLocal18 = sub_00000001409A26A0(pLocal4, pArg2);
    if (pLocal1->an1C4[0] >= 0 && nLocal18 > 50)
    {
        int nLocal19 = UnitGetGameY(pLocal4);
        int nLocal20 = UnitGetGameX(pLocal4);
        int nLocal21 = pLocal1->an1C4[0];
        unsigned char nLocal22 = pLocal1->an1D4[0];
        sub_0000000140CC7D20((D2GameStrc*)pArg1, pArg2, nLocal22, nLocal21, nullptr, nLocal20, nLocal19, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->n170 + 4, 0, 0, 0);
        sub_0000000140CC98F0(pArg1, pArg2, 10);
        return;
    }
    if (nLocal18 > pLocal1->anA8[(unsigned long long)(unsigned int)nLocal3] && sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 1, nLocal17, 0))
        return;
    unsigned int nLocal23 = UnitGetMode((UNIT const*)pLocal4);
    if (nLocal18 > pLocal1->an9C[(unsigned long long)(unsigned int)nLocal3])
    {
        if ((nLocal23 == 2 || nLocal23 == 6) && sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 0, 0, 0))
            return;
        if (nLocal23 == 3 && sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 0, 1, nLocal17, 0))
            return;
    }
    if (sub_0000000140ED5350(pArg1, pArg2, pLocal12, pLocal4, nLocal10, pArg3, 1, 6))
        return;
    if (pLocal12)
    {
        if (nLocal10 != 0)
        {
            sub_0000000140CC9740((D2GameStrc*)pArg1, pArg2, 4, pLocal12);
            sub_0000000140CC98F0(pArg1, pArg2, pLocal1->an90[(unsigned long long)(unsigned int)nLocal3]);
        }
        else if (sub_00000001409A26A0(pLocal4, pLocal12) < nLocal9)
        {
            sub_0000000140CC9B00(pArg2, 0, nLocal16, 0);
            sub_0000000140CC8CD0((D2GameStrc*)pArg1, pArg2, pLocal12);
        }
        else if (nLocal18 > 10)
            sub_0000000140CC8C20((D2GameStrc*)pArg1, pArg2, pLocal4, 8, 6);
        else
            sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 15);
        return;
    }
    if (sub_0000000140491090(UNITS_GetSeed(pArg2), 100) < pLocal1->an96[(unsigned long long)(unsigned int)nLocal3])
    {
        sub_0000000140CC8570((D2GameStrc*)pArg1, pArg2, 10);
        return;
    }
    sub_0000000140CC9980((D2GameStrc*)pArg1, pArg2, 15);
}
