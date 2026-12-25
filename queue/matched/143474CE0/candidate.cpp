// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001434749D0(void*, int);   // 0x00000001434749D0

// 0x0000000143474CE0
void sub_0000000143474CE0(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_00000001434749D0(pLocal1, 1);
    else
        pLocal2 = nullptr;
    *pArg1 = pArg2;
}
