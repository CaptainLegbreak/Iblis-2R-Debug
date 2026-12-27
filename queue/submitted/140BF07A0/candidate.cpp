// Puts a state with its stat list on a unit (a curse gives way to an equal or stronger one, and to curse resistance).
struct D2StatListStrc;
struct D2UnitStrc;
struct Game;
struct Object_140914A80;
struct Object_140915950;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x000[0x170];
    int nFrame;                         // 0x170
};
struct D2StatesTxt
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
};
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char an3C[2];                  // 0x3C
};
struct D2MonStats2Txt
{
    char _unk0x00[0x4];
    unsigned char an04[2];                  // 0x04
};
struct D2CurseStrc
{
    UNIT* hOwner;                           // 0x00
    UNIT* hUnit;                            // 0x08
    int nSkillId;                           // 0x10
    int nSkillLevel;                        // 0x14
    int nLength;                            // 0x18
    int nStat;                              // 0x1C
    int nValue;                             // 0x20
    int nState;                             // 0x24
    void* pfnRemove;                        // 0x28
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int sub_00000001409D2420(unsigned char, int);   // 0x00000001409D2420
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_000000014040F460(int, int, int, const char*, int);   // 0x000000014040F460
// iblis: differs it returns the reduced value, which is subtracted here
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140912C50(void*, int);   // 0x0000000140912C50
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
int sub_0000000140914A80(Object_140914A80*);   // 0x0000000140914A80
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140916610(void*);   // 0x0000000140916610
int sub_00000001409166D0(void*);   // 0x00000001409166D0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409149A0(void* hStatList, int nExpireFrame);   // 0x00000001409149A0
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int sub_00000001409160B0(UNIT*, void*);   // 0x00000001409160B0
void sub_00000001409147C0(unsigned char, void*);   // 0x00000001409147C0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140A81DE0(UNIT*);   // 0x0000000140A81DE0
void SKILLS_GetPassiveState(void*, int, int);   // 0x00000001409D1BD0
int sub_00000001409D2CF0(unsigned char, int);   // 0x00000001409D2CF0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void sub_0000000140914A40(D2StatListStrc*, int);   // 0x0000000140914A40
void sub_00000001409165B0(void* hStatList, int nSkillId);   // 0x00000001409165B0
void sub_0000000140916670(void* hStatList, int nSkillLevel);   // 0x0000000140916670
enum class GameVersion : unsigned char { Invalid = 0 };
struct StatList;
typedef Unit* UnitHandle; typedef StatList* StatListHandle;
int StatListSetStat(GameVersion ver, StatListHandle hList, int nStat, int nValue, unsigned short nParam);   // 0x0000000140914E10
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140911120(void*, void*, int);   // 0x0000000140911120
// iblis: differs the types here are placeholders, and the code is the same
void SKILLS_RemoveStateAndRefreshPassives(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140BF1460
void sub_0000000140915950(Object_140915950*, void*);   // 0x0000000140915950

// 0x0000000140BF07A0
void* sub_0000000140BF07A0(D2CurseStrc* ptCurse)
{
    UNIT* hUnit = ptCurse->hUnit;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    int nState = ptCurse->nState;
    unsigned char nVersion = UnitGetGameVersion(ptCurse->hOwner);
    D2StatesTxt* ptStatesTxt = (D2StatesTxt*)sub_000000014070C680(nVersion, nState);
    if (!ptStatesTxt)
        return nullptr;
    if (UnitGetType(hUnit) == 1)
    {
#line 1431 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_00000001403A85A0(nVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
        if (!ptMonStatsTxt || (ptMonStatsTxt->an3C[1] & gdwBitMasks[0]))
            return nullptr;
#line 1436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
        D2MonStats2Txt* ptMonStats2Txt = (D2MonStats2Txt*)sub_00000001403A83B0(nVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
        if (!ptMonStats2Txt)
            return nullptr;
        if (!(ptMonStats2Txt->an04[1] & gdwBitMasks[1]))
            return nullptr;
    }
    int bCurse = sub_00000001409D2420(nVersion, nState);
    if (bCurse)
    {
        int nCurseResistance = StatsGetCurrentStat(hUnit, 109, 0);
        if (nCurseResistance >= 100)
            return nullptr;
        if (nCurseResistance)
        {
#line 1457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
            int nReduction = sub_000000014040F460(ptCurse->nLength, nCurseResistance, 100, __FILE__, __LINE__);
            int nLength = ptCurse->nLength;
            ptCurse->nLength = nLength - nReduction;
        }
    }
    if (bCurse && StatsGetState_1409D1C80(hUnit, 57))
        return nullptr;
    int nFlags = 0;
    void* hStatList;
    if (bCurse)
    {
        nFlags |= 0x20;
        hStatList = sub_0000000140912C50(hUnit, 0x20);
    }
    else
    {
        hStatList = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)hUnit, nState);
    }
    if (hStatList)
    {
        if (sub_0000000140914A80((Object_140914A80*)hStatList) == ptCurse->nState && ptCurse->nSkillId == sub_0000000140916610(hStatList))
        {
            int nSkillLevel = sub_00000001409166D0(hStatList);
            if (ptCurse->nSkillLevel == nSkillLevel)
            {
                if (ptCurse->nLength)
                {
                    int nExpireFrame = ptGame->nFrame + ptCurse->nLength;
                    sub_00000001409149A0(hStatList, nExpireFrame);
                    EVENT_SetEvent((Game*)ptGame, (Unit*)hUnit, 12, nExpireFrame, 0, 0, 0);
                }
                return hStatList;
            }
            else if (ptCurse->nSkillLevel < nSkillLevel)
            {
                return nullptr;
            }
        }
        sub_00000001409160B0(hUnit, hStatList);
        sub_00000001409147C0(nVersion, hStatList);
        hStatList = nullptr;
    }
    sub_0000000140A81DE0(hUnit);
    SKILLS_GetPassiveState(hUnit, nState, 1);
    int nExpireFrame = 0;
    if (ptCurse->nLength)
    {
        nExpireFrame = ptGame->nFrame + ptCurse->nLength;
        nFlags |= 2;
        EVENT_SetEvent((Game*)ptGame, (Unit*)ptCurse->hUnit, 12, nExpireFrame, 0, 0, 0);
    }
    if (sub_00000001409D2CF0(nVersion, nState))
        nFlags |= 0x800;
    if (ptStatesTxt->an10[0] & gdwBitMasks[1])
        nFlags |= 8;
#line 1528 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\Skills.cpp"
    int nOwnerId = UnitGetIdEx(ptCurse->hOwner, __FILE__, __LINE__);
    int nOwnerType = UnitGetType(ptCurse->hOwner);
    hStatList = sub_0000000140914660(nFlags, nExpireFrame, nOwnerType, nOwnerId);
    sub_0000000140914A40((D2StatListStrc*)hStatList, nState);
    sub_00000001409165B0(hStatList, ptCurse->nSkillId);
    sub_0000000140916670(hStatList, ptCurse->nSkillLevel);
    if (ptCurse->nStat != -1)
        StatListSetStat((GameVersion)nVersion, (StatListHandle)hStatList, ptCurse->nStat, ptCurse->nValue, 0);
    sub_0000000140911120(hUnit, hStatList, 1);
    if (!ptCurse->pfnRemove)
        sub_0000000140915950((Object_140915950*)hStatList, (void*)&SKILLS_RemoveStateAndRefreshPassives);
    else
        sub_0000000140915950((Object_140915950*)hStatList, ptCurse->pfnRemove);
    return hStatList;
}
