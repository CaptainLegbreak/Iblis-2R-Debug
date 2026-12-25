// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014058E5D0(void*, void*);   // 0x000000014058E5D0
void sub_000000014058ECD0(void*, void*);   // 0x000000014058ECD0
void sub_000000014058EE80(void*, void*);   // 0x000000014058EE80
void* sub_0000000140591BB0(void*);   // 0x0000000140591BB0
void* sub_0000000140591C10(void*);   // 0x0000000140591C10

// 0x0000000140590F00
void sub_0000000140590F00(void* pArg1)
{
    void** pLocal1 = (void**)sub_0000000140591BB0(pArg1);
    sub_000000014058EE80(pLocal1, sub_0000000140591C10(pArg1));
    int nLocal2;
    sub_000000014058E5D0(&nLocal2, sub_0000000140591C10(pArg1));
    void* pLocal3 = &nLocal2;
    sub_000000014058ECD0(pLocal3, *pLocal1);
}
