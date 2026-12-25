// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001435E62D0(void*);   // 0x00000001435E62D0
bool sub_00000001435E67D0(void*, void*, void*, void*);   // 0x00000001435E67D0

// 0x00000001435E6450
unsigned char sub_00000001435E6450(void* pArg1, void** pArg2, void* pArg3, void* pArg4)
{
    while (*pArg2 < pArg3)
    {
        void* pLocal1;
        if (!(pLocal1 = sub_00000001435E62D0(pArg4), sub_00000001435E67D0(pArg1, pArg2, pArg3, pLocal1)))
            return 0;
    }
    return 1;
}
