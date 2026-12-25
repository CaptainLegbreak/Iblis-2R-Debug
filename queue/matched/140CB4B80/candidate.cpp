// The class a monster turns into: the one asked for, or in turn one of the two of its class.
struct UNIT;
// iblis: std:c++17
struct D2SpawnClassStrc
{
    int nKind;                              // 0x00
    char _unk0x04[0x4];
    int nClassId;                           // 0x08
};
struct D2MonStatsTxt
{
    char _unk0x00[0x5A];
    short awSpawn[2];                       // 0x5A
};

unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10

// 0x0000000140CB4B80
unsigned short MONSTERUNIQUE_GetSpawnClass(UNIT* hUnit, D2SpawnClassStrc* ptSpawn, int* pnNext)
{
    short nClassId = -1;
    unsigned char nVersion = UnitGetGameVersion(hUnit);
    if (ptSpawn->nKind == 0)
    {
        if (ptSpawn->nClassId > -1 && ptSpawn->nClassId < DataTablesGetMonsterCount(nVersion))
            nClassId = ptSpawn->nClassId;
    }
    else
    {
        if (ptSpawn->nKind == 1)
        {
#line 4699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
            D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(nVersion, UnitGetClassEx(hUnit, __FILE__, __LINE__));
            if (ptMonsterStats && ptMonsterStats->awSpawn[0] > -1 && ptMonsterStats->awSpawn[0] < DataTablesGetMonsterCount(nVersion))
            {
                int nClasses = 1;
                if (ptMonsterStats->awSpawn[1] > -1 && ptMonsterStats->awSpawn[1] < DataTablesGetMonsterCount(nVersion))
                    ++nClasses;
                nClassId = ptMonsterStats->awSpawn[*pnNext];
                ++*pnNext;
                if (*pnNext >= nClasses)
                    *pnNext = 0;
            }
        }
        if (nClassId == -1)
#line 4722 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"
            nClassId = UnitGetClassEx(hUnit, __FILE__, __LINE__);
    }
    return nClassId;
}
