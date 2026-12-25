// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140A6C510(void*, void*, int);   // 0x0000000140A6C510
void sub_0000000140A6C5E0(void*, int);   // 0x0000000140A6C5E0
void* sub_0000000140A6C8B0(void*, int);   // 0x0000000140A6C8B0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140652DC0
int sub_0000000140652DC0(void* pArg1, void* pArg2, int nArg3)
{
    if (!pArg2)
    {
        DebugTrace((char const*)"[INVENTORY ERROR] Trying to insert null item into unit's body location!");
        return 0;
    }
    void* pLocal1 = sub_0000000140A6C8B0(pArg1, nArg3);
    if (pLocal1)
    {
        sub_0000000140A6C5E0(pArg1, nArg3);
        DebugTrace((char const*)"[INVENTORY ERROR] Forced an item into unit's body location!");
    }
    if (!sub_0000000140A6C510(pArg1, pArg2, nArg3))
    {
        DebugTrace((char const*)"[INVENTORY ERROR] Unable to insert item into unit's body location!");
        return 0;
    }
    return 1;
}
