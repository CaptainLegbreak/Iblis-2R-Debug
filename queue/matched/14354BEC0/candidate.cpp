// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014354BB50(void*, void*, unsigned char);   // 0x000000014354BB50
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014354BF10(void*);   // 0x000000014354BF10
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014354BEC0
void sub_000000014354BEC0(void** pArg1)
{
    void** pLocal1 = pArg1;
    bool bLocal2 = sub_000000014354BF10(pLocal1);
    sub_000000014354BB50(*pLocal1, pLocal1, bLocal2);
}
