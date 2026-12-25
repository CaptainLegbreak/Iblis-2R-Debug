// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14035EF40;
struct Object_14035EF40
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

float sub_0000000143E32E70(void*);   // 0x0000000143E32E70

// 0x000000014035EF40
float sub_000000014035EF40(Object_14035EF40* pArg1)
{
    pArg1->n80 = 2;
    return sub_0000000143E32E70((void*)1);
}
