// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int* sub_0000000140352C80(void*);   // 0x0000000140352C80
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE10(void*);   // 0x000000014060AE10
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_000000014060B620(void*, void*, void*, void*, void*, void*);   // 0x000000014060B620
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014060AA60
void* sub_000000014060AA60(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    int* pLocal1 = sub_0000000140352C80(pArg6);
    int* pLocal2 = sub_0000000140352C80(pArg5);
    void* pLocal3 = sub_000000014060AE50(pArg4);
    void* pLocal4 = sub_000000014052E040(pArg3);
    void* pLocal5 = sub_000000014060AE10(pArg2);
    sub_000000014060B620(pArg1, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    return pArg1;
}
