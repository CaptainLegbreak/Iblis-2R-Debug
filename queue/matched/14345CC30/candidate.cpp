// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014B079C4C;   // 0x000000014B079C4C
extern void** g_000000014B079C58;   // 0x000000014B079C58
void sub_000000014345D110();   // 0x000000014345D110

// 0x000000014345CC30
void* sub_000000014345CC30(int nArg1)
{
    sub_000000014345D110();
    if (nArg1 > g_000000014B079C4C)
        return nullptr;
    return g_000000014B079C58[nArg1];
}
