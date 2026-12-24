// Starting point from Iblis-2R, Release 0x14059AA90 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct D2UnitStrc
{
    unsigned int dwUnitType;                // 0x00
    unsigned int dwClassId;                 // 0x04
    char unk0x08[0x124 - 0x08];
    unsigned int dwFlagEx;                  // 0x124
};
struct Level
{
    char unk0x00[0x1F8];
    int id;                                // 0x1F8
};
struct RoomData
{
    char unk0x00[0x90];
    Level* level;                           // 0x90
};
struct D2ActiveRoomStrc
{
    char unk0x00[0x18];
    RoomData* data;                         // 0x18
};
D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
D2UnitStrc* sub_000000014006B290(int nId);
extern int g_PlayerIndex;
int sub_000000014006D0B0(D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nValue);
struct sub_0000000142A47E70_Pipe;
struct Setting_0000000140093760;
Setting_0000000140093760* sub_0000000140451A50();   // 0x0000000140451A50
int sub_0000000142A47E70(sub_0000000142A47E70_Pipe* pPipe);   // 0x0000000142A47E70

static inline bool IsTown_14059AA90(int nLevelId)
{
    switch (nLevelId)
    {
    case 1:
    case 40:
    case 75:
    case 103:
    case 109:
        return true;
    }
    return false;
}

struct D2GlobalStateStrc
{
    char unk0x00[0x6728];
    int nSetting_6740;                           // 0x6740
};
D2GlobalStateStrc* sub_0000000142B78350();   // 0x0000000142B78350

// Whether the attack effect may show for the unit on the target: the target must be attackable (flag 4, accepted by

// the hostile check, by the game's mode and the unit's type.
// 0x0000000141481520
bool sub_0000000141481520(D2UnitStrc* pUnit, D2UnitStrc* pTarget, bool bFlag)
{
    D2UnitStrc* pPlayer = sub_000000014006B290(g_PlayerIndex);
    bool bSelf = pUnit == pPlayer;
    if (!pTarget || !(pTarget->dwFlagEx & 4))
        return false;
    if (!sub_000000014006D0B0(pPlayer, pTarget, -1))
        return false;
    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(pPlayer);
    if (pRoom && IsTown_14059AA90(pRoom->data->level->id))
        return false;
    if (!bFlag)
    {
        if (sub_0000000142A47E70((sub_0000000142A47E70_Pipe*)sub_0000000140451A50()) && bSelf)
            return true;
        // non-original: compiler barrier, keeps the original order of the statements around it
        _ReadWriteBarrier();
        return false;
    }
    int nMode = sub_0000000142B78350()->nSetting_6740;
    if (!nMode)
        return false;
    unsigned int nType = 6;
    if (pUnit)
        nType = pUnit->dwUnitType;
    switch (nMode)
    {
    case 1:
    case 2:
    case 3:
        if (!bSelf)
            return false;
        break;
    case 4:
        if (nType == 1)
        {
            if (!pUnit)
                return false;
            if (pUnit->dwFlagEx & 0x200)
                return true;
            // non-original: two compiler barriers, which keep this return apart from the other one
            _ReadWriteBarrier();
            // non-original: compiler barrier, keeps the original order of the statements around it
            _ReadWriteBarrier();
            return false;
        }
        break;
    }
    if (nType > 1)
        return false;
    // non-original: compiler barrier, keeps the original order of the statements around it
    _ReadWriteBarrier();
    return true;
}
