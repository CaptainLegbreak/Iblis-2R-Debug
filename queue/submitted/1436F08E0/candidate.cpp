// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern unsigned char g_000000014B085C22;   // 0x000000014B085C22
extern int g_000000014B085C28;   // 0x000000014B085C28
extern int g_000000014B085C2C;   // 0x000000014B085C2C
extern "C" __declspec(dllimport) void SystemParametersInfoW(int, int, void*, int);

// 0x00000001436F08E0
void OsInputRestoreDesktopMouseSpeed()
{
    if (g_000000014B085C22 && g_000000014B085C2C != g_000000014B085C28)
    {
        SystemParametersInfoW(113, 0, (void*)(long long)g_000000014B085C28, 0);
        g_000000014B085C2C = g_000000014B085C28;
    }
}
