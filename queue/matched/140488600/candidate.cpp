// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140488590(void*, void*, ...);   // 0x0000000140488590
bool sub_00000001419A8ED0(void*);   // 0x00000001419A8ED0

// 0x0000000140488600
bool sub_0000000140488600(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = (void*)"%s/video/%s%s";
    bool bLocal2 = false;
    if (nArg4)
    {
        sub_0000000140488590(pArg1, pLocal1, "data/hd/local", pArg2, pArg3);
        bLocal2 = sub_00000001419A8ED0(pArg1);
    }
    if (!bLocal2)
    {
        sub_0000000140488590(pArg1, pLocal1, "data\\local", pArg2, pArg3);
        bLocal2 = sub_00000001419A8ED0(pArg1);
    }
    return bLocal2;
}
