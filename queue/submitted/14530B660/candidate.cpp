// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014530C9F0(void*, void*, unsigned char);   // 0x000000014530C9F0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000145A43650(void*);   // 0x0000000145A43650

// 0x000000014530B660
void sub_000000014530B660(void* pArg1, void* pArg2, unsigned char nArg3)
{
    if (!sub_0000000145A43650(pArg1))
        return;
    sub_000000014530C9F0(pArg1, pArg2, nArg3);
}
