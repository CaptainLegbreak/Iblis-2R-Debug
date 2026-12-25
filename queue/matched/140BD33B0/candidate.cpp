// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140B99CF0(int, void*, ...);   // 0x0000000140B99CF0
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_0000000140DC5F60(void*, void*, void*, void*, int, int);   // 0x0000000140DC5F60

// 0x0000000140BD33B0
int sub_0000000140BD33B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6)
{
    int nLocal1 = 0;
    void* pLocal2 = pArg3;
    sub_0000000140B99CF0(6, (void*)"PLAYERSAVEWrite(sPlayerSaveToStream) - IsPlayerExit: %d, Character Name: %s", nArg6 != 0 ? 1 : 0, pLocal2);
    sub_0000000140DC5F60(pArg1, pArg2, pArg4, &nLocal1, nArg5, nArg6);
    return nLocal1;
}
