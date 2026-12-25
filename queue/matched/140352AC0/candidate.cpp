// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014035A840(void*, void*, void*);   // 0x000000014035A840

// 0x0000000140352AC0
void* sub_0000000140352AC0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1;
    if (sub_000000014035A840(&nArg4, pArg1, pArg2))
        pLocal1 = pArg2;
    else
    {
        void* pLocal2 = sub_000000014035A840(&nArg4, pArg3, pArg1) ? pArg3 : pArg1;
        pLocal1 = pLocal2;
    }
    void* pLocal3 = pLocal1;
    return pLocal3;
}
