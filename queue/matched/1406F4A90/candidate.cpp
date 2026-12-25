// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001406F4A90
void sub_00000001406F4A90(char* pArg1, char* pArg2)
{
    char* pLocal1 = pArg2;
    if (!pArg1[0])
    {
        pLocal1[0] = 32;
        pLocal1[1] = 32;
        pLocal1[2] = 32;
        pLocal1[3] = 32;
        return;
    }
    pLocal1[0] = pArg1[0];
    if (!pArg1[1])
    {
        pLocal1[1] = 32;
        pLocal1[2] = 32;
        pLocal1[3] = 32;
        return;
    }
    pLocal1[1] = pArg1[1];
    if (!pArg1[2])
    {
        pLocal1[2] = 32;
        pLocal1[3] = 32;
        return;
    }
    pLocal1[2] = pArg1[2];
    if (!pArg1[3])
    {
        pLocal1[3] = 32;
        return;
    }
    pLocal1[3] = pArg1[3];
}
