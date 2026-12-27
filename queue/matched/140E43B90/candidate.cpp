// The place a leap lands: as near its aim as the leap reaches, or one of two places beside it.
struct D2DynamicPathStrc;
struct UNIT;
struct ROOM;
struct Room_140263330;
#define D2_MIN(a, b) ((a) < (b) ? (a) : (b))
#define D2_MAX(a, b) ((a) > (b) ? (a) : (b))
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2SkillsTxt
{
    char _unk0x00[0x84];
    int dwAuraRangeCalc;                    // 0x84
};

D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140AE7590(unsigned char, UNIT*, int, int, int);   // 0x0000000140AE7590
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409A27E0(void*, int, int);   // 0x00000001409A27E0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
ROOM* COLLISION_FindFreeSpotWithStep(ROOM*, D2CoordStrc*, int, int, int);   // 0x0000000140A36670
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_0000000140A35850(Room_140263330*, int, int, int, int);   // 0x0000000140A35850
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409E9F90(UNIT*);   // 0x00000001409E9F90
int sub_00000001409D8330(int nX1, int nY1, int nX2, int nY2, ROOM* hRoom, int nMask);   // 0x00000001409D8330
// iblis: differs the types here are placeholders, and the code is the same
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int sub_0000000140A35960(void*, unsigned short, unsigned short, unsigned short*, unsigned short*, int, int);   // 0x0000000140A35960
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001409E8D60(D2DynamicPathStrc*);   // 0x00000001409E8D60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E43B90
int sub_0000000140E43B90(D2GameStrc* ptGame, UNIT* hUnit, int nSkillId, int nSkillLevel, int* pnX, int* pnY)
{
    const D2SkillsTxt* ptSkillsTxt = SKILLS_GetSkillsTxtRecord(UnitGetGameVersion(hUnit), nSkillId);
    if (!ptSkillsTxt)
        return 0;
    int nUnitX = UnitGetGameX(hUnit);
    int nUnitY = UnitGetGameY(hUnit);
    int nRange = sub_0000000140AE7590(ptGame->gameVersion, (UNIT*)hUnit, ptSkillsTxt->dwAuraRangeCalc, nSkillId, nSkillLevel);
    int nDistance = sub_00000001409A27E0(hUnit, *pnX, *pnY);
    nDistance = D2_MAX(nDistance, 1);
    int nDX;
    int nDY;
    if (nDistance > nRange)
    {
        nDX = *pnX - nUnitX;
        nDY = *pnY - nUnitY;
        *pnX = nUnitX + nDX * nRange / nDistance;
        *pnY = nUnitY + nDY * nRange / nDistance;
    }
    nDX = *pnY - nUnitY;
    nDX = D2_MIN(D2_MAX(nDX, -2), 2);
    nDY = nUnitX - *pnX;
    nDY = D2_MIN(D2_MAX(nDY, -2), 2);
    D2CoordStrc tCoord;
    tCoord.nX = *pnX;
    tCoord.nY = *pnY;
    int nTries = 3;
    while (nTries)
    {
        ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hUnit), tCoord.nX, tCoord.nY);
        hRoom = COLLISION_FindFreeSpotWithStep(hRoom, &tCoord, GetCachedSizeX(hUnit), 0x1C09, 1);
        int nX = tCoord.nX;
        int nY = tCoord.nY;
        if (hRoom && !sub_0000000140A35850((Room_140263330*)hRoom, nX, nY, sub_00000001409E9F90(hUnit), 0x1C09) && sub_00000001409D8330(nUnitX, nUnitY, nX, nY, hRoom, 0x804))
        {
            nDistance = sub_00000001409A27E0(hUnit, nX, nY);
            if (nDistance <= nRange)
            {
                D2DynamicPathStrc* hPath = sub_00000001409F41F0(hUnit);
                unsigned short nPathX = (unsigned short)nX;
                unsigned short nPathY = (unsigned short)nY;
                if (sub_0000000140A35960(sub_00000001409E8D60((D2DynamicPathStrc*)hPath), (unsigned short)nUnitX, (unsigned short)nUnitY, &nPathX, &nPathY, sub_00000001409E9F90(hUnit), 0))
                {
                    *pnX = nX;
                    *pnY = nY;
                    return 1;
                }
            }
        }
        --nTries;
        if (nTries == 2)
        {
            tCoord.nX = *pnX + nDX;
            tCoord.nY = *pnY + nDY;
        }
        else if (nTries == 1)
        {
            tCoord.nX = *pnX - nDX;
            tCoord.nY = *pnY - nDY;
        }
    }
    return 0;
}
