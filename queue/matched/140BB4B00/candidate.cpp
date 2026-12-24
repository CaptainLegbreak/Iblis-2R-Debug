// 0x0000000140BB4B00  Source/D2Game/Player/PlrMsgCheats.cpp
// The cheat table's "setdupeall" entry (D2R-only): reports three cheat settings (gbCheatsEnabled, sgfSpawnMode,
// sgfSaveCheatItems) as TRUE or FALSE through 0x1404F21E0. Handler signature as the cheat table's other entries use
// it: (game, player, arguments).
struct D2GameStrc;
struct D2UnitStrc;

extern int g_0000000149E9D6F4;   // 0x0000000149E9D6F4
extern int gbMultiUnique;   // 0x0000000149E9D700
extern bool g_00000001499C1FD0;   // 0x00000001499C1FD0

int SStrPrintf(char* szDest, unsigned long long nMaxCount, const char* szFormat, ...);   // 0x00000001437DCF20
void sub_0000000140CCBAE0(D2GameStrc* pGame, const char* szMessage, int nArg);   // 0x0000000140CCBAE0

// 0x0000000140BB4B00
int PLRMSGCHEATS_CheatSetdupeall(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    char szMessage[256];
    SStrPrintf(szMessage, sizeof(szMessage), "gbCheatsEnabled = %s", g_0000000149E9D6F4 ? "TRUE" : "FALSE");
    sub_0000000140CCBAE0(pGame, szMessage, 1);
    SStrPrintf(szMessage, sizeof(szMessage), "sgfSpawnMode = %s", gbMultiUnique ? "TRUE" : "FALSE");
    sub_0000000140CCBAE0(pGame, szMessage, 1);
    SStrPrintf(szMessage, sizeof(szMessage), "sgfSaveCheatItems = %s", g_00000001499C1FD0 ? "TRUE" : "FALSE");
    sub_0000000140CCBAE0(pGame, szMessage, 1);
    return 1;
}
