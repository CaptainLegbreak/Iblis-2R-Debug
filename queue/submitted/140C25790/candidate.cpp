// Ends a freeze: the state goes, and a monster thinks again after its usual delay.
struct Local;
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
struct D2GameStrc
{
    char _unk0x000[0x170];
    int dwGameFrame;                        // 0x170
};
struct D2MonStatsTxt
{
    char _unk0x000[0x8A];
    unsigned char anAIDelay[3];             // 0x08A
};

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
int sub_00000001409D2DB0(void*, int);   // 0x00000001409D2DB0
void SKILLS_GetPassiveState(UNIT*, int, int);   // 0x00000001409D1BD0
// iblis: differs the records it takes are written out in this unit
void SUNIT_SetCombatMode(D2GameStrc*, UNIT*, int);   // 0x0000000140C9B2D0
// iblis: differs the records it takes are written out in this unit
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140C1DDE0(UNIT*);   // 0x0000000140C1DDE0
GameCreateInfo sub_0000000140C99B60(D2GameStrc* ptGame, UNIT* hUnit);   // 0x0000000140C99B60
// iblis: differs the assert names this record gameCreateInfo; its type is written out in this unit
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140C25790
void SUNITDMG_RemoveFreezeState(unsigned char nVersion, UNIT* hUnit, int nState, void* ptStatList)
{
    if (UnitIsDead(hUnit) && sub_00000001409D2DB0(hUnit, nState))
        return;
    SKILLS_GetPassiveState(hUnit, nState, 0);
    SUNIT_SetCombatMode(SUNIT_GetGameFromUnit(hUnit), hUnit, 1);
    if (UnitGetType(hUnit) == 1)
    {
        D2GameStrc* ptGame = SUNIT_GetGameFromUnit(hUnit);
        if (ptGame)
        {
            D2MonStatsTxt* ptMonStatsTxt = (D2MonStatsTxt*)sub_0000000140C1DDE0(hUnit);
            if (ptMonStatsTxt)
            {
                const GameCreateInfo& gameCreateInfo = sub_0000000140C99B60(ptGame, hUnit);
                int nDelay;
                if (gameCreateInfo.eGameType == GameType::Local && gameCreateInfo.bExpansion == 0)
                    nDelay = ptMonStatsTxt->anAIDelay[0];
                else
                    nDelay = ptMonStatsTxt->anAIDelay[gameCreateInfo.bDifficultyLevel];
                if (nDelay <= 0)
                    nDelay = 15;
                EVENT_DeleteEvent(ptGame, hUnit, 2, 0);
                EVENT_SetEvent(ptGame, hUnit, 2, ptGame->dwGameFrame + nDelay, 0, 0, 0);
            }
        }
    }
}
