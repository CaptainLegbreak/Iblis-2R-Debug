// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143E050D0(void*, void*);   // 0x0000000143E050D0
void* sub_0000000143E06040(void*);   // 0x0000000143E06040

// 0x0000000143E05B80
void* sub_0000000143E05B80(void* pArg1)
{
    void* pLocal1 = operator new(0xA58);
    sub_0000000143E050D0(pArg1, pLocal1 ? sub_0000000143E06040(pLocal1) : nullptr);
    return pArg1;
}
