// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14495B010;
struct Object_14495B010
{
    char _unk0x00[0x58];
    void* p58;                              // 0x58
};

void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000144959CA0(void*, void*, void*, void*, void*);   // 0x0000000144959CA0
void* sub_000000014496A560(void*);   // 0x000000014496A560
void* sub_000000014496A740(void*);   // 0x000000014496A740
void* sub_000000014496A890(void*);   // 0x000000014496A890

// 0x000000014495B010
void* sub_000000014495B010(Object_14495B010* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = sub_000000014496A890(pArg6);
    void* pLocal2 = sub_000000014496A560(pArg5);
    void* pLocal3 = sub_000000014060AE50(pArg4);
    void* pLocal4 = sub_000000014052E040(pArg3);
    sub_0000000144959CA0(pArg1, pLocal4, pLocal3, pLocal2, pLocal1);
    pArg1->p58 = *(void**)sub_000000014496A740(pArg2);
    return pArg1;
}
