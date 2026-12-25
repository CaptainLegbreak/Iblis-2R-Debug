// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140379D00(void*, void*, void*);   // 0x0000000140379D00
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140384DE0(void*, void*);   // 0x0000000140384DE0

// 0x0000000140824A50
void* sub_0000000140824A50(void* pArg1, void* pArg2, int* pArg3)
{
    void* pLocal1;
    long long nLocal2 = (long long)sub_0000000140347B40(sub_0000000140384DE0(&pLocal1, pArg2)) * (long long)*pArg3;
    sub_0000000140379D00(pArg1, &nLocal2, nullptr);
    return pArg1;
}
