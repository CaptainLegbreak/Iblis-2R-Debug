// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140678F60(void*);   // 0x0000000140678F60
void sub_000000014068C140(void*, void*);   // 0x000000014068C140
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140679DD0
void* sub_0000000140679DD0(void* pArg1, void* pArg2)
{
    sub_000000014068C140(pArg2, pArg1);
    void* pLocal1 = pArg1;
    sub_0000000140678F60(pArg2);
    return pLocal1;
}
