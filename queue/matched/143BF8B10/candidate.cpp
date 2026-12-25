// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BF8B10;
struct Object_143BF8B10
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_0000000143BF89D0(void*);   // 0x0000000143BF89D0

// 0x0000000143BF8B10
void sub_0000000143BF8B10(Object_143BF8B10* pArg1, unsigned char nArg2)
{
    sub_0000000143BF89D0(pArg1);
    pArg1->n28 = nArg2;
}
