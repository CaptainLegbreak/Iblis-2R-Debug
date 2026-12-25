// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14040F730;
struct Object_14040F730
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};

float sub_0000000143E32E70(void*);   // 0x0000000143E32E70

// 0x000000014040F730
float sub_000000014040F730(Object_14040F730* pArg1)
{
    pArg1->n40 = 2;
    return sub_0000000143E32E70((void*)5);
}
