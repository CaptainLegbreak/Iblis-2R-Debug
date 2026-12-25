// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern bool g_0000000149947AEC;   // 0x0000000149947AEC
extern bool g_0000000149D2C140;   // 0x0000000149D2C140
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014036BA20
void sub_000000014036BA20()
{
    g_0000000149D2C140 = !g_0000000149D2C140;
    LogWrite((char const*)"TickRate", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\Game.cpp", 0x696, (char const*)"Tick rate in HD is now %s", g_0000000149947AEC ? (void*)"Locked" : (void*)"Unlocked");
}
