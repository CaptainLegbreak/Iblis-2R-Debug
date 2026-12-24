// 0x0000000140BB6050  Source/D2Game/Player/PlrMsgCheats.cpp
// A Chronicle cheat handler (D2R-only): runs the chronicleFillSets, chronicleWipe and chronicleFillRunewords handlers
// in turn with its own arguments. Handler signature as the cheat table's other entries use it: (game, player,
// arguments).
struct D2GameStrc;
struct D2UnitStrc;

int PLRMSGCHEATS_CheatChronicleFillSets(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs);   // 0x0000000140BB6300
int PLRMSGCHEATS_CheatChronicleWipe(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs);   // 0x0000000140BB6520
int PLRMSGCHEATS_CheatChronicleFillRunewords(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs);   // 0x0000000140BB60B0

// 0x0000000140BB6050
int PLRMSGCHEATS_CheatChronicleFillUniques(D2GameStrc* pGame, D2UnitStrc* pPlayer, const char* szArgs)
{
    PLRMSGCHEATS_CheatChronicleFillSets(pGame, pPlayer, szArgs);
    PLRMSGCHEATS_CheatChronicleWipe(pGame, pPlayer, szArgs);
    PLRMSGCHEATS_CheatChronicleFillRunewords(pGame, pPlayer, szArgs);
    return 1;
}
