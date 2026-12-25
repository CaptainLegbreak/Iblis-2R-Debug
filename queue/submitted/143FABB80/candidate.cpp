// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014046DA10(void*);   // 0x000000014046DA10
bool sub_0000000140642270(void*, void*);   // 0x0000000140642270

// 0x0000000143FABB80
unsigned char sub_0000000143FABB80(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    if (sub_0000000140642270(pLocal1, pArg2))
        return sub_000000014046DA10(pArg2);
    else
        return 0;
}
