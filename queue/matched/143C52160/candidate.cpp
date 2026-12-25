// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C52160;
struct Object_143C52160
{
    char _unk0x00[0x21];
    unsigned char n21;                      // 0x21
};

void sub_0000000143C51F60(void*);   // 0x0000000143C51F60

// 0x0000000143C52160
void sub_0000000143C52160(Object_143C52160* pArg1, unsigned char nArg2)
{
    sub_0000000143C51F60(pArg1);
    pArg1->n21 = nArg2;
}
