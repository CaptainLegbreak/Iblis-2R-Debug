// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001441D2AA0
int sub_00000001441D2AA0(char* pArg1)
{
    for (char cLocal1 = *pArg1; cLocal1; ++pArg1, cLocal1 = *pArg1)
    {
        if (cLocal1 < 32 || cLocal1 == 61 || cLocal1 > 125)
            return 0;
    }
    return 1;
}
