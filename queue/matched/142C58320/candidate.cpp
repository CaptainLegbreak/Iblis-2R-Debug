// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000142B95820(void*);   // 0x0000000142B95820
void* sub_0000000142BAF320(void*, void*);   // 0x0000000142BAF320
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142C58320
void* sub_0000000142C58320(void* pArg1)
{
    void* pLocal1 = operator new(0x1408A0);
    sub_0000000142BAF320(pArg1, pLocal1 ? sub_0000000142B95820(pLocal1) : nullptr);
    return pArg1;
}
