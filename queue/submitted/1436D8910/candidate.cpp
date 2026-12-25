// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001436D85E0(void*, int, void*);   // 0x00000001436D85E0
int sub_00000001436D8680(void*, int, void*);   // 0x00000001436D8680
int sub_00000001436D8720(void*, void*, int, void*);   // 0x00000001436D8720

// 0x00000001436D8910
int sub_00000001436D8910(void* pArg1, void* pArg2, unsigned short nArg3, unsigned short nArg4, int nArg5, void* pArg6)
{
    int nLocal1;
    switch (nArg4)
    {
    case 1:
        if (nArg3 != 4)
            return 6;
        nLocal1 = sub_00000001436D85E0(pArg1, nArg5, pArg6);
        if (nLocal1 != 0)
            return nLocal1;
        break;
    case 28:
        if (nArg3 != 16)
            return 6;
        nLocal1 = sub_00000001436D8680(pArg1, nArg5, pArg6);
        if (nLocal1 != 0)
            return nLocal1;
        break;
    case 5:
        nLocal1 = sub_00000001436D8720(pArg1, pArg2, nArg5, pArg6);
        if (nLocal1 != 0)
            return nLocal1;
    }
    return 0;
}
