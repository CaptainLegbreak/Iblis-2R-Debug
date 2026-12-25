// Adds an item's value to the stat its file index names.
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void sub_0000000140912830(UNIT*, int, int, unsigned short);   // 0x0000000140912830

// 0x0000000140E6B8A0
bool sub_0000000140E6B8A0(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    int nStat = sub_0000000140A40920(hItem);
    if (!DataTablesGetItemStatCost(ptGame->gameVersion, nStat))
        return false;
    int nValue = StatsGetCurrentStat(hItem, 71, 0);
    if (nValue)
    {
        sub_0000000140912830(hUnit, nStat, nValue, 0);
        return true;
    }
    return false;
}
