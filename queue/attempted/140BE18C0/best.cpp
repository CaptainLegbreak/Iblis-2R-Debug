struct UNIT;
struct Object_140BE2E20_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140BE2E20
{
    int n00;                                // 0x00
    char _unk0x04[0x1];
    unsigned char n05;                      // 0x05
};
struct CharStatsTxt_140BE18C0
{
    char _unk0x00[0x60];
    Object_140BE2E20 aItems[10];            // 0x60
};

int UnitGetClassEx(UNIT* hUnit, char const* szFile, int nLine);   // 0x00000001409F3E10
void* sub_000000014038E4C0(unsigned char nArg1, int nArg2);   // 0x000000014038E4C0
void sub_0000000140BE2E20(Object_140BE2E20_1* pArg1, void* pArg2, void* pArg3, int nArg4, Object_140BE2E20* ptInitItem);   // 0x0000000140BE2E20

// 0x0000000140BE18C0
void PLAYER_CreateStartItemsFromCharStatsTxt(UNIT* pPlayer, Object_140BE2E20_1* pGame, unsigned char nArg3)
{
    int i;
    unsigned int nLocalArg;
    *(unsigned char*)&nLocalArg = nArg3;
    int nClass = UnitGetClassEx(pPlayer, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\Player.cpp", 0x12c);
    unsigned char nVersion = pGame->n106;
    CharStatsTxt_140BE18C0* pRecord = (CharStatsTxt_140BE18C0*)sub_000000014038E4C0(nVersion, nClass);
    if (!pRecord)
        return;
    for (i = 0; i < 10; ++i)
    {
        Object_140BE2E20* pItem = &pRecord->aItems[i];
        sub_0000000140BE2E20(pGame, pPlayer, pRecord, i, pItem);
    }
}
