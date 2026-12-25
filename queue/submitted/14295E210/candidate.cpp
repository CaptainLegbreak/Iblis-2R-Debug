// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x000000014295E210
void* sub_000000014295E210(char* pArg1)
{
    char cLocal1;
    while (cLocal1 = pArg1[0])
    {
        if (cLocal1 == 37 && pArg1[1] != 37)
            return pArg1;
        else if (cLocal1 == 37)
            ++pArg1;
        ++pArg1;
    }
    return pArg1;
}
