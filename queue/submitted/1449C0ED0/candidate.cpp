// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144993B00(void*, void*);   // 0x0000000144993B00
void* sub_0000000144AA7570(void*);   // 0x0000000144AA7570

// 0x00000001449C0ED0
void* sub_00000001449C0ED0(void* pArg1)
{
    void* pLocal1 = operator new(32);
    sub_0000000144993B00(pArg1, pLocal1 ? sub_0000000144AA7570(pLocal1) : nullptr);
    return pArg1;
}
