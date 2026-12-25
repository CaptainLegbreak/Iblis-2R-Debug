// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143625EC0;
struct Object_143625EC0_1;
struct Object_143625EC0_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                      // 0xD0
};
struct Object_143625EC0
{
    Object_143625EC0_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001437AC860(void*);   // 0x00000001437AC860

// 0x0000000143625EC0
void sub_0000000143625EC0(Object_143625EC0* pArg1)
{
    sub_00000001437AC860(&pArg1->p00->nD0);
    pArg1->n08 = 0;
}
