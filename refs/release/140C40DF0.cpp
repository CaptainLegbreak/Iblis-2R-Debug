// Starting point from Iblis-2R, Release 0x1403A6CB0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Game {char pad[0x106];unsigned char version;};
struct StatList;
struct Unit {int type,cls;char p8[0x80];StatList* stats;char p90[0x12d];unsigned char tableIndex;};
struct Record_1400C5F30 {char bytes[0x70];int drain;};
struct Record_1400DD5D0;
Record_1400C5F30* sub_00000001403A81B0(unsigned char,int); // 0x00000001403A81B0
Record_1400DD5D0* sub_00000001400DD5D0(unsigned char,int);
struct StatRecord;
int GetTotal(StatList*,int,StatRecord*);
void SetStat(Unit*,int,int,unsigned short);
static __forceinline int DATATBLS_ApplyRatio(int nValue, int nMultiplier, int nDivisor)
{
    if (!nDivisor)
        return 0;
    if (nValue > 0x100000)
    {
        if ((nValue >> 4) < nDivisor)
            return static_cast<int>(nMultiplier * static_cast<long long>(nValue) / nDivisor);
        return static_cast<int>(static_cast<unsigned int>(nMultiplier) * static_cast<unsigned int>(nValue / nDivisor));
    }
    if (nMultiplier > 0x10000)
    {
        if ((nMultiplier >> 4) < nDivisor)
            return static_cast<int>(nMultiplier * static_cast<long long>(nValue) / nDivisor);
        return static_cast<int>(static_cast<unsigned int>(nValue) * static_cast<unsigned int>(nMultiplier / nDivisor));
    }
    return static_cast<int>(static_cast<unsigned int>(nMultiplier) * static_cast<unsigned int>(nValue)) / nDivisor;
}


#define D2_MAX(a,b) ((a)>(b)?(a):(b))
#define D2_MIN(a,b) ((a)<(b)?(a):(b))
inline int UnitClass(Unit* unit){if(!unit)return -1;return unit->cls;}
// Actual local93847 MISSMODE_SrvHit55_BaalInferno, Codex005ACB60; gameplay stat/missile dependencies only.
// 0x0000000140C40DF0
int sub_0000000140C40DF0(Game* game,Unit* missile,Unit* target){if(!target||target->type!=0)return 2;auto record=sub_00000001403A81B0(game->version,UnitClass(missile));if(!record||record->drain<=0)return 1;auto stats=target->stats;if(!stats)return 1;auto info=sub_00000001400DD5D0(target->tableIndex,8);if(!info)return 1;int mana=GetTotal(stats,0x80000,(StatRecord*)info);if(mana<=0)return 1;int percentage=D2_MIN(D2_MAX(record->drain,1),100);int lost=DATATBLS_ApplyRatio(mana,percentage,100);lost=D2_MIN(D2_MAX(lost,1),mana);SetStat(target,8,mana-lost,0);return 2;}
