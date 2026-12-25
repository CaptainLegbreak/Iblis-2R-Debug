// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014033CA50(void*, ...);   // 0x000000014033CA50
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void* sub_000000014196DAA0(int);   // 0x000000014196DAA0

// 0x0000000141969520
void sub_0000000141969520(int nArg1, void* pArg2, void* pArg3)
{
    DebugTrace((char const*)"Error %s: %s\n", sub_000000014196DAA0(nArg1), pArg2);
    DebugTrace((char const*)"%s\n", pArg3);
    sub_000000014033CA50((void*)"Error %s: %s\n\t%s\n", sub_000000014196DAA0(nArg1), pArg2, pArg3);
}
