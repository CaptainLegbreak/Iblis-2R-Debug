// Says whether an item's file index names a stat and the item has a value for it.
// iblis: std:c++17
struct UNIT;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
int sub_0000000140A40920(UNIT*);   // 0x0000000140A40920
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380

// 0x0000000140E6B970
bool sub_0000000140E6B970(D2GameStrc* ptGame, UNIT* hUnit, UNIT* hItem)
{
    return DataTablesGetItemStatCost(ptGame->gameVersion, sub_0000000140A40920(hItem)) && StatsGetCurrentStat(hItem, 71, 0);
}
