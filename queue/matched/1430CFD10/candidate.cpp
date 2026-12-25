// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0

// 0x00000001430CFD10
void sub_00000001430CFD10(void** pArg1, void** pArg2)
{
    if (*pArg2)
    {
        void* pLocal1 = *pArg1;
        sub_0000000142EC03D0(pLocal1, *pArg2);
        *pArg2 = nullptr;
    }
}
