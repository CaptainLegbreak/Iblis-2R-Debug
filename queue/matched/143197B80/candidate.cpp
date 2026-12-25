// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143197C10(void*, void*, void*, int, void*, void*);   // 0x0000000143197C10
void sub_0000000143198260(void*, void*, void*, int, void*, void*);   // 0x0000000143198260

// 0x0000000143197B80
void sub_0000000143197B80(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    if (pArg5 == (void*)0x4000)
    {
        sub_0000000143197C10(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
        return;
    }
    else
        sub_0000000143198260(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
}
