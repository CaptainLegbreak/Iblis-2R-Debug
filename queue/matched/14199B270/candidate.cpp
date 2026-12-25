// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140472630(void*, void*);   // 0x0000000140472630
void* sub_000000014047DDD0(void*);   // 0x000000014047DDD0
void* sub_000000014047E4C0(void*);   // 0x000000014047E4C0
void* sub_000000014199B480(void*, void*, void*);   // 0x000000014199B480
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014199BD60(void*, void*, void*);   // 0x000000014199BD60

// 0x000000014199B270
void* sub_000000014199B270(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014047E4C0(pArg1);
    void* pLocal2 = sub_000000014047DDD0(pArg1);
    void* pLocal3 = sub_000000014199B480(pLocal2, pLocal1, pArg2);
    void* pLocal4 = sub_0000000140472630(pLocal3, sub_000000014047E4C0(pArg1));
    sub_000000014199BD60(pArg1, pLocal3, sub_000000014047E4C0(pArg1));
    return pLocal4;
}
