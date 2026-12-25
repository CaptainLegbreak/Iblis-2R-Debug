// Starts a skill on the server: checks the town, the target spot and the skill's own start function.
struct ROOM;
struct Room;
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char nDataSet;                 // 0x106
};
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[5];                  // 0x24
    char _unk0x29[0x23];
    short nSrvStartFunc;                    // 0x4C
    char _unk0x4E[0x1E3];
    unsigned char nSelectProc;              // 0x231
};
typedef int (*SrvStartFunc)(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel);

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern SrvStartFunc g_00000001499C4DF0[];   // 0x00000001499C4DF0
// iblis: differs the start functions return whether the skill started, which is stored and returned here
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
int sub_0000000140BF6530(UNIT* hUnit);   // 0x0000000140BF6530
int DungeonTestRoomTown(Room*);   // 0x000000014090D300
void sub_00000001409F6540(void*, void*, int);   // 0x00000001409F6540
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140BE5600(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
int D2GAME_GetXAndYFromTargetUnit(D2GameStrc*, UNIT*, int*, int*);   // 0x0000000140BF4070
int sub_00000001409D83B0(int nX, int nY, void* hUnit, int nMask);   // 0x00000001409D83B0
struct Object_140BF63B0;
int sub_0000000140BF63B0(Object_140BF63B0*, UNIT*, int, int);   // 0x0000000140BF63B0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140BF5540
int SKILLS_StartSkill(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int bFree)
{
    if (!ptGame || !hUnit || !UnitGetRoom(hUnit))
        return 0;
    int nResult = 0;
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(ptGame->nDataSet, nSkillId);
    if (!ptSkillsTxt)
        return 0;
    if (!bFree && !sub_0000000140BF6530(hUnit))
        return 0;
    if (!(ptSkillsTxt->an24[1] & gdwBitMasks[0]))
    {
        ROOM* hRoom = UnitGetRoom(hUnit);
        if (!hRoom || DungeonTestRoomTown((Room*)hRoom))
        {
            sub_00000001409F6540(hUnit, nullptr, -1);
            switch (UnitGetType(hUnit))
            {
            case 0:
                sub_0000000140BE5600(ptGame, hUnit, nullptr, 5, 0, 0, 1, 0);
                break;
            }
            return 0;
        }
    }
    int nX;
    int nY;
    if (ptSkillsTxt->nSelectProc && D2GAME_GetXAndYFromTargetUnit(ptGame, hUnit, &nX, &nY))
    {
        int nMask;
        switch (ptSkillsTxt->nSelectProc)
        {
        case 1:
            nMask = 4;
            break;
        case 2:
            nMask = 0x1C09;
            break;
        case 3:
            nMask = 0x180;
            break;
        case 4:
            nMask = 0x804;
            break;
        case 5:
            nMask = 0x805;
            break;
        default:
            return 0;
        }
        if (!sub_00000001409D83B0(nX, nY, hUnit, nMask))
            return 0;
    }
    if (ptSkillsTxt->nSrvStartFunc < 0 || ptSkillsTxt->nSrvStartFunc >= 91)
        return 0;
    if (!g_00000001499C4DF0[ptSkillsTxt->nSrvStartFunc])
    {
        nResult = 1;
    }
    else
    {
        SrvStartFunc pfnStart = g_00000001499C4DF0[ptSkillsTxt->nSrvStartFunc];
        nResult = pfnStart(ptGame, hUnit, nSkillId, nSkillLevel);
        if (nResult && !(ptSkillsTxt->an24[4] & gdwBitMasks[5]) && !bFree)
            sub_0000000140BF63B0((Object_140BF63B0*)ptGame, hUnit, nSkillId, nSkillLevel);
    }
    if (nResult && (ptSkillsTxt->an24[0] & gdwBitMasks[6]))
        EVENT_DeleteEvent(ptGame, hUnit, 8, nSkillId);
    return nResult;
}
