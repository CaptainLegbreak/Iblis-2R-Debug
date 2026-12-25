// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035EF10;
struct Object_14035EF10
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

float sub_0000000143E32E70(void*);   // 0x0000000143E32E70

// 0x000000014035EF10
float sub_000000014035EF10(Object_14035EF10* pArg1)
{
    pArg1->n38 = 2;
    return sub_0000000143E32E70((void*)38);
}
