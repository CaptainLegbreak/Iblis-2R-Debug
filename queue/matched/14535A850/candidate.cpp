// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145356D10(void*, void*);   // 0x0000000145356D10
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000145359580(void*, void*);   // 0x0000000145359580
void* sub_000000014535A6E0(void*);   // 0x000000014535A6E0

// 0x000000014535A850
void* sub_000000014535A850(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(160);
    sub_0000000145359580(pArg1, pLocal1 ? sub_0000000145356D10(pLocal1, sub_000000014535A6E0(pArg2)) : nullptr);
    return pArg1;
}
