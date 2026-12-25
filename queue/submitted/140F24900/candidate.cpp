// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140C7A1C0(void*, void*);   // 0x0000000140C7A1C0
void sub_0000000140D88AC0(void*, void*, void*);   // 0x0000000140D88AC0
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140D88D10(void*, void*, void*, int, int);   // 0x0000000140D88D10
// iblis: differs this caller does not show the class behind the pointer
int PLAYERLIST_CheckFlag(void*, void*, int);   // 0x0000000140D88E00

// 0x0000000140F24900
bool UpdateQuest(void* pArg1, void* pArg2, void* pArg3, unsigned short nArg4, int nArg5)
{
    sub_0000000140D88AC0(pArg1, pArg2, pArg3);
    sub_0000000140D88AC0(pArg1, pArg3, pArg2);
    if (PLAYERLIST_CheckFlag(pArg2, pArg3, nArg4) != nArg5)
        sub_0000000140D88D10(pArg1, pArg2, pArg3, nArg4, nArg5);
    sub_0000000140C7A1C0(pArg2, pArg3);
    sub_0000000140C7A1C0(pArg3, pArg2);
    return true;
}
