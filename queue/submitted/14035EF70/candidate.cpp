// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035EF70;
struct Object_14035EF70
{
    char _unk0x00[0x88];
    int n88;                                // 0x88
};

float sub_0000000143E32E70(void*);   // 0x0000000143E32E70

// 0x000000014035EF70
float sub_000000014035EF70(Object_14035EF70* pArg1)
{
    pArg1->n88 = 2;
    return sub_0000000143E32E70((void*)2);
}
