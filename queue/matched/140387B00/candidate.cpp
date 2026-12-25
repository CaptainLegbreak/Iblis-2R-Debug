// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140344610(void*);   // 0x0000000140344610
void sub_0000000140398240(void*, unsigned char);   // 0x0000000140398240
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140387B00
void* sub_0000000140387B00(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    unsigned char nLocal2 = *(unsigned char*)sub_0000000140344610(pArg2);
    sub_0000000140398240(pLocal1, nLocal2);
    return pArg1;
}
