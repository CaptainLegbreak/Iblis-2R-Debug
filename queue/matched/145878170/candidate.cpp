// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014088C800(void*);   // 0x000000014088C800
void* sub_0000000143850770(void*);   // 0x0000000143850770
void sub_0000000145877AC0(void*, void*, void*, void*);   // 0x0000000145877AC0
void* sub_000000014587ABE0(void*);   // 0x000000014587ABE0

// 0x0000000145878170
void* sub_0000000145878170(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014088C800(pArg2);
    void* pLocal2 = sub_000000014587ABE0(sub_0000000143850770(pArg2));
    sub_0000000145877AC0(pArg1, pLocal2, pLocal1, pArg3);
    return pArg1;
}
