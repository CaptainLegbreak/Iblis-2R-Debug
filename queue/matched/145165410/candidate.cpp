// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_000000014515FF40(void*, void*);   // 0x000000014515FF40
void* sub_00000001452F6140(void*);   // 0x00000001452F6140

// 0x0000000145165410
void* sub_0000000145165410(void* pArg1)
{
    void* pLocal1 = operator new(16);
    sub_000000014515FF40(pArg1, pLocal1 ? sub_00000001452F6140(pLocal1) : nullptr);
    return pArg1;
}
