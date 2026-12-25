// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C32050;
struct Object_143C32050
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};

void sub_0000000143C320D0(void*);   // 0x0000000143C320D0

// 0x0000000143C32050
void SetSetting19(Object_143C32050* pArg1, unsigned char nArg2)
{
    sub_0000000143C320D0(pArg1);
    pArg1->n19 = nArg2;
}
