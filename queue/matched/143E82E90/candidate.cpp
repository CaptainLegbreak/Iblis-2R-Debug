// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E82E90;
struct Object_143E82E90
{
    char _unk0x00[0x54];
    float f54;                              // 0x54
};

void sub_0000000143E833D0(void*);   // 0x0000000143E833D0

// 0x0000000143E82E90
void sub_0000000143E82E90(Object_143E82E90* pArg1, float fArg2)
{
    sub_0000000143E833D0(pArg1);
    pArg1->f54 = fArg2;
}
