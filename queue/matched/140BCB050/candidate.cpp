// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001404D1230(void*, void*, void*, ...);   // 0x00000001404D1230

// 0x0000000140BCB050
int sub_0000000140BCB050(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg3;
    if (pArg4 && pArg5)
        return sub_00000001404D1230(pArg1, pArg2, (void*)"%s%s%s", pLocal1, pArg4, pArg5);
    if (pArg4)
        return sub_00000001404D1230(pArg1, pArg2, (void*)"%s%s", pLocal1, pArg4);
    if (pArg5)
        return sub_00000001404D1230(pArg1, pArg2, (void*)"%s%s", pLocal1, pArg5);
    return sub_00000001404D1230(pArg1, pArg2, (void*)"%s", pLocal1);
}
