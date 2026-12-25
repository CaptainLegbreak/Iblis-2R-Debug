// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014058ECD0(void*, void*);   // 0x000000014058ECD0
void* sub_0000000143929450(void*, void*);   // 0x0000000143929450
void* sub_000000014392AA40(void*);   // 0x000000014392AA40
void sub_000000014392AD90(void*);   // 0x000000014392AD90

// 0x000000014392A070
void sub_000000014392A070(void** pArg1)
{
    sub_000000014392AD90(pArg1);
    void* pLocal1;
    sub_0000000143929450(&pLocal1, sub_000000014392AA40(pArg1));
    void* pLocal2 = &pLocal1;
    sub_000000014058ECD0(pLocal2, *pArg1);
}
