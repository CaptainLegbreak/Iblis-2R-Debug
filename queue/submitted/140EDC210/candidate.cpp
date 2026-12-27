// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EDC210;
struct Object_140EDC210_1;
struct D2AiControlStrc;
struct ROOM;
struct Room;
struct Room_140263330;
struct UNIT;
struct D2AiControlStrc
{
    char _unk0x00[0x44];
    unsigned int n44;                       // 0x44
};
struct Object_140EDC210_1
{
    short n00;                              // 0x00
    short _unk0x02;
    int _unk0x04;
};
struct Object_140EDC210
{
    D2AiControlStrc* p00;               // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int sub_000000014090D6E0(void*, int, int);   // 0x000000014090D6E0
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
void* sub_0000000140CC5540(UNIT*);   // 0x0000000140CC5540
int sub_0000000140CC8570(D2GameStrc*, UNIT*, unsigned char);   // 0x0000000140CC8570
void D2GAME_AICORE_WalkToOwner(void*, void*, UNIT*, unsigned char, unsigned short);   // 0x0000000140CC8830
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140EDF9F0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140EDF9F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EE0FF0(void*, unsigned char, void*);   // 0x0000000140EE0FF0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140EE18C0(void*, void*, unsigned short, void*, void*, void*, void*, void*);   // 0x0000000140EE18C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140EE1C70(void*, void*, void*, void*);   // 0x0000000140EE1C70

// 0x0000000140EDC210
void sub_0000000140EDC210(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDC210* pArg3)
{
    short nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0xDEB);
    void* pLocal2 = pArg3->p28;
    if (!pLocal2)
        return;
    unsigned char nLocal3 = pArg3->n38;
    Object_140EDC210_1 tLocal4;
    sub_0000000140EE0FF0(pLocal2, nLocal3, &tLocal4);
    UNIT* pLocal5 = (UNIT*)AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal5)
    {
        if (tLocal4.n00 == 1)
            sub_0000000140CC00A0(pArg1, pArg2, pArg3->p00, 5);
        else
            sub_0000000140CC00A0(pArg1, pArg2, pArg3->p00, 6);
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    int nLocal6 = UnitGetType(pLocal5);
    if (nLocal6 != 0)
    {
        if (tLocal4.n00 == 1)
            sub_0000000140CC00A0(pArg1, pArg2, pArg3->p00, 5);
        else
            sub_0000000140CC00A0(pArg1, pArg2, pArg3->p00, 6);
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (StatsGetState_1409D1C80(pArg2, 12))
        SKILLS_GetPassiveState(pArg2, 12, 0);
    unsigned int nLocal7 = UnitGetMode((UNIT const*)pArg2);
    if (nLocal7 == 2 || nLocal7 == 15)
        return;
    D2AiControlStrc* pLocal8 = pArg3->p00;
    D2SeedStrc* pLocal9 = UNITS_GetSeed(pArg2);
    void* pLocal10 = sub_0000000140CC5540(pArg2);
    if (sub_0000000140EE1C70(pArg1, pArg2, pLocal10, pArg3))
        return;
    int nLocal11;
    unsigned int nLocal12;
    unsigned int nLocal13;
    if ((int)pLocal8->n44 > 16 && (int)pLocal8->n44 < 20)
    {
        nLocal12 = pLocal8->n44 << 1;
        nLocal13 = pLocal8->n44;
        nLocal11 = (int)pLocal8->n44 >> 1;
    }
    else
    {
        nLocal12 = 24;
        nLocal13 = 16;
        nLocal11 = 5;
    }
    unsigned int nLocal14 = 1;
    unsigned int nLocal15 = 25;
    int nLocal16 = 5;
    int nLocal17 = 60;
    unsigned int nLocal18 = sub_0000000140E8FF90(pArg2, pLocal5);
    unsigned int nLocal19 = UnitGetMode((UNIT const*)pLocal5);
    if (nLocal18 > 100)
    {
        sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 3, 0, 0, 0);
        return;
    }
    if (nLocal18 > nLocal12)
    {
        sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 1, 1, nLocal17, 0);
        return;
    }
    if (nLocal18 > nLocal13)
    {
        if (nLocal19 == 2 || nLocal19 == 6)
        {
            sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 0, 0, 0, 0);
            return;
        }
        if (nLocal19 == 3)
        {
            sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 0, 1, nLocal17, 0);
            return;
        }
    }
    if (nLocal7 != 1)
    {
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        sub_0000000140CC9980(pArg1, pArg2, nLocal16);
        return;
    }
    int nLocal20 = 0;
    int nLocal21 = sub_00000001409E9F90(pArg2);
    int nLocal22 = UnitGetGameY(pArg2);
    int nLocal23 = UnitGetGameX(pArg2);
    ROOM* pLocal24 = UnitGetRoom(pArg2);
    if (sub_0000000140A35850((Room_140263330*)pLocal24, nLocal23, nLocal22, nLocal21, 64))
    {
        nLocal20 = 1;
        int nLocal25 = 6;
        if (tLocal4.n00 != 2)
            nLocal25 = 12;
        if ((int)(long long)sub_0000000140490FC0(pLocal9, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0xE81) < nLocal25)
        {
            sub_0000000140CC8570(pArg1, pArg2, 5);
            return;
        }
    }
    if (!DungeonTestRoomTown((Room*)UnitGetRoom(pArg2)))
    {
        int nLocal26;
        void* pLocal27 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal18, &nLocal26);
        if (pLocal27 && nLocal18 < nLocal15)
        {
            sub_0000000140EE18C0(pArg1, pArg2, nLocal1, pLocal5, pLocal27, pLocal9, pArg3, &tLocal4);
            return;
        }
    }
    if (nLocal20 != 0)
    {
        sub_0000000140CC8570(pArg1, pArg2, 5);
        return;
    }
    int nLocal28 = UnitGetGameY(pLocal5);
    int nLocal29 = UnitGetGameX(pLocal5);
    ROOM* pLocal30 = UnitGetRoom(pLocal5);
    int nLocal31 = sub_000000014090D6E0(pLocal30, nLocal29, nLocal28);
    int nLocal32 = UnitGetGameY(pArg2);
    int nLocal33 = UnitGetGameX(pArg2);
    ROOM* pLocal34 = UnitGetRoom(pArg2);
    int nLocal35 = sub_000000014090D6E0(pLocal34, nLocal33, nLocal32);
    if (nLocal35 != nLocal31)
    {
        sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 0, 1, nLocal17, 0);
        return;
    }
    nLocal18 = sub_0000000140E8FF90(pArg2, pLocal5);
    if (nLocal18 <= nLocal14)
    {
        sub_0000000140EDF9F0(pArg1, pLocal5, pArg2, 5, 0, 0, (unsigned char)(nLocal11 - 1));
        return;
    }
    if (sub_0000000140491090(pLocal9, 100) < 5)
    {
        D2GAME_AICORE_WalkToOwner(pArg1, pArg2, pLocal5, (unsigned char)nLocal13, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, nLocal16);
}
