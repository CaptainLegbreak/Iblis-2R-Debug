// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_0000000148248510[];   // 0x0000000148248510
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0

// 0x00000001436BE0A0
int sub_00000001436BE0A0(void* pArg1)
{
    unsigned char nLocal1 = 0;
    void** pLocal2 = &g_0000000148248510[0];
    int nLocal3 = 0;
    for (; nLocal3 < 12; ++nLocal3)
    {
        if (sub_000000014369FAA0(pArg1, pLocal2[0]))
        {
            nLocal1 = 1;
            break;
        }
        ++pLocal2;
    }
    return nLocal1 ? nLocal3 : -1;
}
