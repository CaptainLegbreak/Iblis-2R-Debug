// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000145A4A0E0(void*, void*);   // 0x0000000145A4A0E0
void* sub_0000000145A4BF10(void*, void*, void*);   // 0x0000000145A4BF10
// iblis: differs its result is used here
void* sub_0000000145A4F170(void*);   // 0x0000000145A4F170

// 0x0000000145A50A80
void* sub_0000000145A50A80(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_0000000145A4F170(pArg1);
    void* pLocal3 = sub_0000000145A4A0E0(pArg1, pArg3);
    sub_0000000145A4BF10(pArg2, pLocal3, pLocal2);
    nLocal1 |= 1;
    return pArg2;
}
