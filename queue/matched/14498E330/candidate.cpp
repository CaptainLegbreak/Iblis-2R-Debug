// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498E330;
struct Object_14498E330
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

void* sub_00000001449C1770(void*);   // 0x00000001449C1770
void* sub_00000001449EE870(void*, void*, void*);   // 0x00000001449EE870

// 0x000000014498E330
void* sub_000000014498E330(Object_14498E330* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n168;
    sub_00000001449EE870(pLocal1, pArg2, sub_00000001449C1770(pArg3));
    return pArg2;
}
