// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D5D930;
struct Object_142D5D930_1;
struct Object_142D5D930_1
{
    void* _unk0x00[7];
};
struct Object_142D5D930
{
    void* _unk0x00[7];
};

void* sub_0000000142D66DF0(void*, void*);   // 0x0000000142D66DF0
void* sub_0000000142D66E80(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142D66E80
void* sub_0000000142D66F80(void*);   // 0x0000000142D66F80

// 0x0000000142D5D930
void* sub_0000000142D5D930(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_142D5D930 tLocal1;
    Object_142D5D930_1 tLocal2;
    void* pLocal3 = pArg3 && pArg4 && pArg5 && pArg6 && pArg7 && pArg8 ? sub_0000000142D66E80(&tLocal2, pArg3, pArg4, pArg5, pArg6, pArg7, pArg8) : sub_0000000142D66F80(&tLocal1);
    sub_0000000142D66DF0(pArg2, pLocal3);
    return pArg2;
}
