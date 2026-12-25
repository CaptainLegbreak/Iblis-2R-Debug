// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE0A20;
struct Object_143DE0A20
{
    char _unk0x00[0x5C];
    unsigned char n5C;                      // 0x5C
};

void sub_0000000143DE0C50(void*);   // 0x0000000143DE0C50

// 0x0000000143DE0A20
void sub_0000000143DE0A20(Object_143DE0A20* pArg1, unsigned char nArg2)
{
    sub_0000000143DE0C50(pArg1);
    pArg1->n5C = nArg2;
}
