// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int gbWritingCrashReport;   // 0x000000014ADE167C
extern char g_000000014ADE2104[];   // 0x000000014ADE2104
int sub_0000000141973520(void*, int, int);   // 0x0000000141973520

// 0x0000000141972070
void sub_0000000141972070(void* pArg1)
{
    sub_0000000141973520(g_000000014ADE2104, 1, 5);
    gbWritingCrashReport = 0;
}
