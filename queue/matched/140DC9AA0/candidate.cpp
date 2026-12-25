// Converted from Iblis-Codex's PLRSAVE2_WriteWaypointData (1.14d 0x005693E0, Source/D2Game/PLAYER/PlrSave2.cpp).
extern "C" void* memcpy(void* pDst, const void* pSrc, unsigned long long nSize);
extern "C" void* memset(void* pDst, int nValue, unsigned long long nSize);

struct UNIT;
struct D2WaypointDataStrc
{
    unsigned short nFlag0;
    unsigned short unk0x02;
    int unk0x04[3];
};
struct D2WaypointSaveFlagStrc
{
    D2WaypointDataStrc flags;
    unsigned int unk0x10;
    unsigned int unk0x14;
};
#pragma pack(push, 1)
struct D2WaypointSaveDataStrc
{
    unsigned short nHeader;
    int unk0x02;
    unsigned short nRecordSize;
    D2WaypointSaveFlagStrc waypoints[3];
};
#pragma pack(pop)
struct D2PlayerDataStrc
{
    char unused0x00[0x58];
    D2WaypointDataStrc* pWaypointData[3];
};

D2PlayerDataStrc* UnitGetPlayerInfo(UNIT* pUnit);   // 0x00000001409F37A0
void* sub_0000000140B2B5D0(void* pArg1, void* pArg2);   // 0x0000000140B2B5D0

// 0x0000000140DC9AA0
int PLRSAVE2_WriteWaypointData(void* pGame, UNIT* pPlayer, unsigned char** ppSection, const unsigned char* pEnd)
{
    unsigned char* pSection = *ppSection;
    if (pSection + sizeof(D2WaypointSaveDataStrc) > pEnd)
    {
        return 1;
    }

    D2PlayerDataStrc* pPlayerData = UnitGetPlayerInfo(pPlayer);
    if (!pPlayerData)
    {
        return 2;
    }

    D2WaypointSaveDataStrc waypointSaveData;
    memset(&waypointSaveData, 0, sizeof(D2WaypointSaveDataStrc));
    waypointSaveData.nHeader = 0x5357;
    waypointSaveData.unk0x02 = 1;
    waypointSaveData.nRecordSize = sizeof(D2WaypointSaveDataStrc);

    for (int i = 0; i < 3; ++i)
    {
        sub_0000000140B2B5D0(pPlayerData->pWaypointData[i], &waypointSaveData.waypoints[i].flags);
    }

    memcpy(pSection, &waypointSaveData, sizeof(D2WaypointSaveDataStrc));
    *ppSection = pSection + sizeof(D2WaypointSaveDataStrc);
    return 0;
}
