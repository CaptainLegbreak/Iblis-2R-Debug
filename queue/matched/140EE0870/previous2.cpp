// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DynamicPathStrc;
struct D2GameStrc;
struct D2SeedStrc;
struct Object_140C9ED20;
struct ROOM;
struct Room;
struct UNIT;
struct D2AiTickStrc;
struct D2AiControlStrc;
struct Object_140EE0870_2;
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
struct Object_140EE0870_2
{
    char _unk0x00[0x1C4];
    unsigned short a1C4[8];
    unsigned char a1D4[1];
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the object is seen here through a placeholder type of this unit
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F5A80(void*);   // 0x00000001409F5A80
// iblis: differs the result is used here
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_00000001409FDFC0(UNIT*, UNIT*, int);   // 0x00000001409FDFC0
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* AIGENERAL_GetMinionOwner(void*);   // 0x0000000140CC44A0
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
int sub_0000000140CC84A0(void*, void*, void*, unsigned char, int);   // 0x0000000140CC84A0
int sub_0000000140CC86D0(D2GameStrc*, UNIT*, void*, unsigned char);   // 0x0000000140CC86D0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
void* AIUTIL_SelectAiTargetWithCollisionCheck(void*, void*, void*, void*);   // 0x0000000140E8F3A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140E8F560(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140E8F560
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90
int sub_0000000140ED5350(void*, UNIT*, void*, UNIT*, int, void*, int, int);   // 0x0000000140ED5350
int sub_0000000140ED56E0(void*, void*, void*, int, int, int, unsigned char);   // 0x0000000140ED56E0

// 0x0000000140EE0870
void sub_0000000140EE0870(void* pArg1, void* pArg2, D2AiTickStrc* pArg3)
{
    Object_140EE0870_2* pLocal1 = (Object_140EE0870_2*)pArg3->ptStats;
    unsigned char nLocal2 = pArg3->nDifficulty;
    D2AiControlStrc* pLocal3 = (D2AiControlStrc*)pArg3->ptAiControl;
    void* pLocal4 = AIGENERAL_GetMinionOwner(pArg2);
    if (!pLocal4)
    {
        if (pLocal3->n4C)
        {
            pLocal4 = SUNIT_GetServerUnit((Object_140C9ED20*)pArg1, 0, pLocal3->n4C);
            if (pLocal4)
            {
                sub_0000000140ED56E0(pArg1, pLocal4, pArg2, 3, 0, 0, 0);
                return;
            }
        }
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    if (pLocal4)
    {
        pLocal3->n4C = UnitGetIdEx((UNIT*)pLocal4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiThink3.cpp", 0xB57);
    }
    int nLocal5 = sub_0000000140E8FF90((UNIT*)pArg2, (UNIT*)pLocal4);
    int nLocal6 = UnitGetMode((UNIT const*)pLocal4);
    void* pLocal7 = sub_00000001409F41F0((UNIT*)pLocal4);
    void* pLocal8 = UNITS_GetSeed((UNIT*)pArg2);
    int nLocal10;
    int nLocal11;
    void* pLocal9 = sub_0000000140E8F560(pArg1, pLocal4, pLocal3, &nLocal10, &nLocal11, nLocal2);
    if (pLocal9 && sub_00000001409F5A80(pLocal9))
    {
        pLocal9 = 0;
    }
    int nLocal13;
    int nLocal14;
    void* pLocal12 = AIUTIL_SelectAiTargetWithCollisionCheck(pArg1, pArg2, &nLocal13, &nLocal14);
    if (!pLocal12 || nLocal13 > 15)
    {
        pLocal12 = 0;
        if (pLocal9 && !sub_00000001409FDFC0((UNIT*)pArg2, (UNIT*)pLocal9, 4))
        {
            nLocal13 = sub_0000000140E8FF90((UNIT*)pArg2, (UNIT*)pLocal9);
            if (nLocal13 < 20)
            {
                pLocal12 = pLocal9;
            }
        }
    }
    if (sub_0000000140491090(pLocal8, 100) < 15)
    {
        if (sub_0000000140ED5350(pArg1, (UNIT*)pArg2, pLocal12, (UNIT*)pLocal4, nLocal14, pArg3, 1, 8))
        {
            return;
        }
    }
    else
    {
        if (sub_0000000140ED5350(pArg1, (UNIT*)pArg2, pLocal12, (UNIT*)pLocal4, nLocal14, pArg3, 0, 7))
        {
            return;
        }
    }
    if (pLocal4 && (!pLocal12 || DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg2))))
    {
        sub_0000000140CC86D0((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal4, 4);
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
    if (sub_0000000140491090(pLocal8, 100) < 80)
    {
        sub_0000000140CC7D20((D2GameStrc*)pArg1, (UNIT*)pArg2, pLocal1->a1D4[0], (short)pLocal1->a1C4[0], pLocal12, 0, 0, 0);
        return;
    }
    if (sub_0000000140491090(pLocal8, 100) < 75)
    {
        sub_0000000140CC9980((D2GameStrc*)pArg1, (UNIT*)pArg2, 10);
        return;
    }
    sub_0000000140CC84A0(pArg1, pArg2, pLocal12, 3, 0);
}
