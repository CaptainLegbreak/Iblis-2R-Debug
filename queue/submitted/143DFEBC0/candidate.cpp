// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143DFE450(void*, void*);   // 0x0000000143DFE450
void* sub_0000000143DFEEE0(void*);   // 0x0000000143DFEEE0

// 0x0000000143DFEBC0
void* sub_0000000143DFEBC0(void* pArg1)
{
    void* pLocal1 = operator new(352);
    sub_0000000143DFE450(pArg1, pLocal1 ? sub_0000000143DFEEE0(pLocal1) : nullptr);
    return pArg1;
}
