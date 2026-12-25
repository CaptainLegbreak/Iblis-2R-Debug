// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014037A790(void*, void*, void*);   // 0x000000014037A790
void* sub_000000014039A470(void*, void*);   // 0x000000014039A470

// 0x000000014037A720
void* sub_000000014037A720(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    void* pLocal2 = sub_000000014039A470(pArg3, &pLocal1);
    void* pLocal3;
    void* pLocal4 = sub_000000014039A470(pArg2, &pLocal3);
    sub_000000014037A790(pArg1, pLocal4, pLocal2);
    return pArg1;
}
