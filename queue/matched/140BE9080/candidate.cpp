// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140BE8E40;
struct UNIT;
struct Object_140BE9080_1;
struct Object_140BE9080_2;
struct Object_140BE9080_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x110];
    unsigned char nPosHistoryIndex;     // 0x110
    char _unk0x111[0x7];
    Object_140BE9080_1* dwLastMoveTick; // 0x118
    Object_140BE9080_2 a120[1];
};
struct Object_140BE9080_1
{
    char _unk0x00[0x19];
    unsigned char n19;                  // 0x19
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int PATH_ComputeSquaredDistance(int, int, int, int);   // 0x00000001409EA270
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void PLRMODE_StartXY_Neutral(void*, void*, int, int, int);   // 0x0000000140BE87B0
// iblis: differs the caller passes 5 arguments
void sub_0000000140BE8880(D2GameStrc*, UNIT*, int);   // 0x0000000140BE8880
int sub_0000000140BE8E40(Object_140BE8E40*, UNIT*);   // 0x0000000140BE8E40
void SUNIT_ValidateTargetUnit(void*, void*);   // 0x0000000140C9B0C0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000140C9B210(void*, UNIT*);   // 0x0000000140C9B210
void sub_0000000140E1DE80(D2GameStrc*, UNIT*);   // 0x0000000140E1DE80
void* sub_0000000143701610();   // 0x0000000143701610
// iblis: differs the caller takes 8 bytes

// 0x0000000140BE9080
int PlayerTrackMovement_SamplePosition(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    SUNIT_ValidateTargetUnit(pArg1, pArg2);
    if (StatsGetState_1409D1C80((UNIT*)pArg2, 13))
    {
        sub_0000000140E1DE80((D2GameStrc*)pArg1, (UNIT*)pArg2);
    }
    if (UnitGetMode((UNIT const*)pArg2) == 3 && !sub_0000000140BE8E40((Object_140BE8E40*)pArg1, (UNIT*)pArg2))
    {
        sub_0000000140BE8880((D2GameStrc*)pArg1, (UNIT*)pArg2, 2);
    }
    int nLocal1 = sub_0000000140C9B210(pArg1, (UNIT*)pArg2);
    void* pLocal2 = sub_0000000143701610();
    D2PlayerDataStrc* pLocal3 = (D2PlayerDataStrc*)UnitGetPlayerInfo((UNIT*)pArg2);
    if ((long long)pLocal2 > (long long)(&pLocal3->dwLastMoveTick->n19))
    {
        unsigned char nLocal4 = pLocal3->nPosHistoryIndex;
        unsigned char nLocal5;
        if (!nLocal4)
        {
            nLocal5 = 19;
        }
        else
        {
            nLocal5 = (unsigned char)(nLocal4 - 1);
        }
        int nLocal6 = UnitGetGameX((UNIT*)pArg2);
        int nLocal7 = UnitGetGameY((UNIT*)pArg2);
        int nLocal8 = pLocal3->a120[(unsigned int)nLocal5].n00;
        int nLocal9 = pLocal3->a120[(unsigned int)nLocal5].n04;
        if (PATH_ComputeSquaredDistance(nLocal6, nLocal7, nLocal8, nLocal9) > 45)
        {
            pLocal3->a120[(unsigned int)nLocal4].n00 = nLocal6;
            pLocal3->a120[(unsigned int)nLocal4].n04 = nLocal7;
            pLocal3->dwLastMoveTick = (Object_140BE9080_1*)pLocal2;
            ++pLocal3->nPosHistoryIndex;
            if (pLocal3->nPosHistoryIndex >= 20)
            {
                pLocal3->nPosHistoryIndex = 0;
            }
        }
    }
    if (nLocal1 == 2 && UnitGetMode((UNIT const*)pArg2) != 19)
    {
        PLRMODE_StartXY_Neutral(pArg1, pArg2, 1, 0, 0);
    }
    return nLocal1;
}
