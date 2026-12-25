// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140A46670(void*);   // 0x0000000140A46670
// iblis: differs this caller does not show the class behind the pointer
unsigned short sub_0000000140A4A770(void*);   // 0x0000000140A4A770
// iblis: differs this caller does not show the class behind the pointer
int ITEMS_RollRareItemNew(void*, void*);   // 0x0000000140E7BDC0
int sub_0000000140E7C210(void*, void*);   // 0x0000000140E7C210
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140E79560
int sub_0000000140E79560(void* pArg1, void* pArg2)
{
    if (!sub_0000000140A46670(pArg1))
        return 0;
    if (sub_0000000140A4A770(pArg1) >= 1)
        return ITEMS_RollRareItemNew(pArg1, pArg2);
    else
        return sub_0000000140E7C210(pArg1, pArg2);
}
