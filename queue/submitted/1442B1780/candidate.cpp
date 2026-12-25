// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442B1780)(void*, void*, void*, int);

// 0x00000001442B1780
bool sub_00000001442B1780(Fn_1442B1780 pArg1, void* pArg2, bool* pArg3)
{
    if (pArg1)
    {
        bool bLocal1;
        pArg1(pArg2, pArg3, &bLocal1, 1);
        return bLocal1;
    }
    return *pArg3;
}
