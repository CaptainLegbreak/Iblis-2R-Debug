// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern bool g_0000000149947AEC;   // 0x0000000149947AEC
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014036BAB0
void sub_000000014036BAB0()
{
    g_0000000149947AEC = !g_0000000149947AEC;
    LogWrite((char const*)"TickRate", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x69D, (char const*)"Tick rate in SD is now %s", g_0000000149947AEC ? (void*)"Locked" : (void*)"Unlocked");
}
