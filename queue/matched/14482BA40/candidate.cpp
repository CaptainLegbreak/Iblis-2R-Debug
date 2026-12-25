// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14482BA40;
struct Object_14482BA40_1;
struct Object_14482BA40_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_14482BA40
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void* sub_000000014482BF80(void*, void*);   // 0x000000014482BF80

// 0x000000014482BA40
void* sub_000000014482BA40(Object_14482BA40* pArg1, Object_14482BA40_1* pArg2)
{
    sub_000000014482BF80(pArg1, pArg2);
    pArg1->n30 = pArg2->n30;
    return pArg1;
}
