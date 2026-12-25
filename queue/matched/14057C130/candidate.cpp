// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

extern int g_0000000149DCCFB8;   // 0x0000000149DCCFB8
extern int g_0000000149DCCFC4;   // 0x0000000149DCCFC4
extern int g_0000000149DCCFC8;   // 0x0000000149DCCFC8
extern int g_0000000149DCCFCC;   // 0x0000000149DCCFCC
extern int g_0000000149DCCFD0;   // 0x0000000149DCCFD0
extern int g_0000000149DCCFDC;   // 0x0000000149DCCFDC
extern int g_0000000149DCCFE0;   // 0x0000000149DCCFE0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014057C130
void VIEW_StartTimedBox(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (g_0000000149DCCFE0 != 0 && nArg5 == 0)
        return;
    memset(&g_0000000149DCCFB8, 0, 44);
    g_0000000149DCCFB8 = 1;
    (void)(nArg1 != 0 || (_wassert((wchar_t const*)L"nFadeOut", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestsFX.cpp", 133), 0));
    g_0000000149DCCFC4 = nArg1;
    g_0000000149DCCFCC = nArg2;
    if (nArg3 == 0)
        nArg3 = 25;
    g_0000000149DCCFC8 = nArg3;
    g_0000000149DCCFD0 = nArg1 + nArg2 + nArg3;
    g_0000000149DCCFDC = nArg4;
}
