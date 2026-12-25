// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14482BB80;
struct Object_14482BB80_1;
struct Object_14482BB80_1
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_14482BB80
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};

void* sub_000000014482C330(void*, void*);   // 0x000000014482C330

// 0x000000014482BB80
void* sub_000000014482BB80(Object_14482BB80* pArg1, Object_14482BB80_1* pArg2)
{
    sub_000000014482C330(pArg1, pArg2);
    pArg1->n50 = pArg2->n50;
    return pArg1;
}
