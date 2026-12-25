// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF790;
struct Object_143BFF790
{
    char _unk0x00[0x74];
    unsigned char n74;                      // 0x74
};

void sub_0000000143BFFA50(void*);   // 0x0000000143BFFA50

// 0x0000000143BFF790
void sub_0000000143BFF790(Object_143BFF790* pArg1, unsigned char nArg2)
{
    sub_0000000143BFFA50(pArg1);
    pArg1->n74 = nArg2;
}
