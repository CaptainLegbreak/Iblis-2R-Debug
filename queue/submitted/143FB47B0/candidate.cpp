// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143FBA550(void*);   // 0x0000000143FBA550
void* sub_0000000143FBC460(void*, void*);   // 0x0000000143FBC460
void* sub_0000000143FBDAD0(void*);   // 0x0000000143FBDAD0

// 0x0000000143FB47B0
void* sub_0000000143FB47B0(void* pArg1, unsigned short nArg2)
{
    void* pLocal1 = sub_0000000143FBA550(pArg1);
    return (unsigned long long)(unsigned int)nArg2 < (unsigned long long)sub_0000000143FBDAD0(pLocal1) ? *(void**)sub_0000000143FBC460(pLocal1, (void*)(unsigned long long)(unsigned int)nArg2) : nullptr;
}
