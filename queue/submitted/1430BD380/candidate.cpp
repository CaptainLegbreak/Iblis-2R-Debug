// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_000000014B028150[];   // 0x000000014B028150
int sub_00000001430BD4E0(void*);   // 0x00000001430BD4E0

// 0x00000001430BD380
int sub_00000001430BD380(int nArg1)
{
    return (unsigned int)(nArg1 - 1) % sub_00000001430BD4E0(g_000000014B028150);
}
