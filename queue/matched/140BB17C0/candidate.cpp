// Runs one test command with a fixed text.
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
void QUESTS_DebugCommand(D2GameStrc*, UNIT*, const char*);   // 0x0000000140D9E770



// 0x0000000140BB17C0
int sub_0000000140BB17C0_RunCommand(D2GameStrc* ptGame, UNIT* hPlayer, const char* szUnused)
{
    char szArgs[] = "e4\n";
    QUESTS_DebugCommand(ptGame, hPlayer, &szArgs[0]);
    return 1;
}
