// Gives an ancient barbarian the four items of his kind, better ones on the higher difficulties.
#include <cstring>

struct D2GameStrc;
struct Object_14095E090_1;
struct D2PetItemStrc;
struct UNIT;
// iblis: std:c++17
enum class GameVersion : unsigned char
{
    Classic = 0,
    Original = 1
};
enum class GameType : unsigned char
{
    Local = 0
};
struct GameCreateInfo
{
    unsigned char bDifficultyLevel = 0;     // 0x00
    GameVersion bVersion = GameVersion::Classic;   // 0x01
    int bExpansion = 0;                     // 0x04
    GameType eGameType = GameType::Local;   // 0x08
};
struct D2PetItemStrc
{
    int dwItemCode;                         // 0x00
    unsigned char nBodyLoc;                 // 0x04
    unsigned char b05;                      // 0x05
};
struct D2ItemsTxt
{
    char _unk0x00[0x88];
    int n88;                         // 0x88
    int n8C;                        // 0x8C
};
struct D2AncientItemsStrc
{
    D2PetItemStrc atItems[3];               // 0x00
};
extern const D2AncientItemsStrc gatAncientItems[];   // 0x0000000145D2DB10

int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
unsigned char UnitGetGameVersion(const UNIT*);   // 0x00000001409F3830
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
void* DataTablesGetItemStatsByCode(unsigned char, unsigned int, Object_14095E090_1*);   // 0x000000014095E090
void sub_0000000140E045F0(D2GameStrc*, UNIT*, D2PetItemStrc*, int, int);   // 0x0000000140E045F0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140CA51E0(unsigned short nFirstClass);   // 0x0000000140CA51E0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CA5210
void MONSTERSPAWN_EquipAncientBarbarians(UNIT* hUnit, short nFirstClass)
{
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
    int nBarbarian = UnitGetClassEx(hUnit, __FILE__, __LINE__) - nFirstClass;
    D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
    const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
    unsigned char nVersion = UnitGetGameVersion(hUnit);
    int nItemLevel = StatsGetCurrentStat(hUnit, 12, 0);
    for (int i = 0; i < 4; ++i)
    {
        const D2PetItemStrc* ptItem = &gatAncientItems[i].atItems[nBarbarian];
        D2PetItemStrc tItem;
        memcpy(&tItem, ptItem, sizeof(tItem));
        int nItemId;
        D2ItemsTxt* ptItemsTxt = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nVersion, ptItem->dwItemCode, (Object_14095E090_1*)&nItemId);
        switch (gameCreateInfo.bDifficultyLevel)
        {
        case 1:
            tItem.dwItemCode = ptItemsTxt->n88;
            break;
        case 2:
            tItem.dwItemCode = ptItemsTxt->n8C;
            break;
        }
        sub_0000000140E045F0((D2GameStrc*)ptGame, hUnit, (D2PetItemStrc*)&tItem, nItemLevel, sub_0000000140CA51E0(nFirstClass));
    }
}
