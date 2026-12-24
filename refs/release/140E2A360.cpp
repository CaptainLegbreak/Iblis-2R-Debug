// Starting point from Iblis-2R, Release 0x140416350 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Unit
{
    int type;                               // 0x00
    int classId;                            // 0x04
};
struct Game
{
    char pad[0x106];
    unsigned char version;                  // 0x106
};
struct Record_1400670E0 { char aData[0x1fc]; };
struct Record_1401B7560 { char aData[0x2ec]; };
Record_1400670E0* sub_00000001400670E0(unsigned char,int);
Record_1401B7560* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
Unit* sub_0000000140D78200(Game*,Unit*,int,int); // 0x0000000140D78200
int sub_0000000140E32B10(Unit*,int); // 0x0000000140E32B10
int STATLIST_GetMaxLifeFromUnit(Unit*);
void STATLIST_SetUnitStat(Unit*,int,int,unsigned short);

static __forceinline void SetStat(Unit* pUnit, int nStat, int nValue, unsigned short nLayer)
{
    STATLIST_SetUnitStat(pUnit, nStat, nValue, nLayer);
}
static __forceinline int GetPercent(Record_1401B7560* pRecord)
{
    if (!pRecord)
        return 0;
    return *(int*)(pRecord->aData + 0x1cc);
}
// Whether one of the class ids is the monster this applies to.
static __forceinline bool HasClass(const int* pIds, int nCount)
{
    for (int i = 0; i < nCount; ++i)
        if (pIds[i] == 290)
            return true;
    return false;
}

// Lets the monster (class 290) that the unit targets take a share of the value: returns what is left of it, or with
// no value sets the monster's stat 6 from 0x14020FA50.
// 0x0000000140E2A360
int sub_0000000140E2A360(Game* game,Unit* source,int value)
{
    if (!source)
        return value;
    Unit* unit = sub_0000000140D78200(game, source, 3, 0);
    if (!unit || unit->type != 1)
        return value;
    int id = unit->classId;
    if (!HasClass(&id, 1))
        return value;
    if (value)
    {
        Record_1400670E0* monster = sub_00000001400670E0(game->version, id);
        if (monster)
        {
            short type = *(short*)(monster->aData + 0x1c4);
            if (type >= 0)
                value -= sub_0000000140E32B10(unit, GetPercent(sub_000000014038E5C0(game->version, type)) * value / 100);
        }
    }
    else
        SetStat(unit, 6, STATLIST_GetMaxLifeFromUnit(unit), 0);
    return value;
}
