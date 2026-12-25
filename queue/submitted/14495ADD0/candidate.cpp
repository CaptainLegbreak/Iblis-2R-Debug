// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14495ADD0;
struct Object_14495ADD0
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_0000000144835990(void*);   // 0x0000000144835990
void* sub_0000000144959B00(void*, void*, void*, void*);   // 0x0000000144959B00
void* sub_000000014496A570(void*);   // 0x000000014496A570
void* sub_000000014496A740(void*);   // 0x000000014496A740

// 0x000000014495ADD0
void* sub_000000014495ADD0(Object_14495ADD0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000144835990(pArg5);
    void* pLocal2 = sub_000000014496A570(pArg4);
    void* pLocal3 = sub_000000014052E040(pArg3);
    sub_0000000144959B00(pArg1, pLocal3, pLocal2, pLocal1);
    pArg1->p50 = *(void**)sub_000000014496A740(pArg2);
    return pArg1;
}
