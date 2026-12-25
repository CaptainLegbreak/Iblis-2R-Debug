// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001438220C0
int sub_00000001438220C0(void** pArg1, void** pArg2)
{
    void** pLocal1 = pArg1;
    void** pLocal2 = pArg2;
    if (*pLocal1 > *pLocal2)
        return 1;
    else if (*pLocal1 < *pLocal2)
        return -1;
    else
        return 0;
}
