// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001429A9530
void* sub_00000001429A9530(char* pArg1, char* pArg2)
{
    char* pLocal1 = pArg1;
    if (!pArg2)
        pArg2 = (char*)-1;
    while (pLocal1 < pArg2 && *pLocal1 && (pLocal1[0] != 35 || pLocal1[1] != 35))
    {
        ++pLocal1;
    }
    return pLocal1;
}
