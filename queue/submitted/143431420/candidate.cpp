// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short sub_0000000143434670(void*, void*, void*);   // 0x0000000143434670
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143431420
void* sub_0000000143431420(void* pArg1, void* pArg2, void* pArg3)
{
    while (pArg2 < pArg3)
    {
        void* pLocal1 = pArg2;
        if (sub_0000000143434670(pArg1, &pArg2, pArg3) <= 255)
            return pLocal1;
    }
    return pArg2;
}
