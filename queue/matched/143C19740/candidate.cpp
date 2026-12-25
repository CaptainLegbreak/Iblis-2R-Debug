// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C19740;
struct Object_143C19740
{
    char _unk0x00[0x2B];
    unsigned char n2B;                      // 0x2B
};

void sub_0000000143C19540(void*);   // 0x0000000143C19540

// 0x0000000143C19740
void sub_0000000143C19740(Object_143C19740* pArg1, unsigned char nArg2)
{
    sub_0000000143C19540(pArg1);
    pArg1->n2B = nArg2;
}
