// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E82DD0;
struct Object_143E82DD0
{
    char _unk0x00[0x5C];
    float f5C;                              // 0x5C
};

void sub_0000000143E83310(void*);   // 0x0000000143E83310

// 0x0000000143E82DD0
void sub_0000000143E82DD0(Object_143E82DD0* pArg1, float fArg2)
{
    sub_0000000143E83310(pArg1);
    pArg1->f5C = fArg2;
}
