// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E82D90;
struct Object_143E82D90
{
    char _unk0x00[0x60];
    float f60;                              // 0x60
};

void sub_0000000143E832D0(void*);   // 0x0000000143E832D0

// 0x0000000143E82D90
void sub_0000000143E82D90(Object_143E82D90* pArg1, float fArg2)
{
    sub_0000000143E832D0(pArg1);
    pArg1->f60 = fArg2;
}
