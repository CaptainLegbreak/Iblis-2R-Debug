// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E845D0;
struct Object_143E845D0
{
    char _unk0x00[0xA0];
    float fA0;                              // 0xA0
};

void sub_0000000143E83C50(void*);   // 0x0000000143E83C50

// 0x0000000143E845D0
void sub_0000000143E845D0(Object_143E845D0* pArg1, float fArg2)
{
    sub_0000000143E83C50(pArg1);
    pArg1->fA0 = fArg2;
}
