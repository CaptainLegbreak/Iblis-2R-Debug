// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DF85D0;
struct Object_143DF85D0
{
    char _unk0x00[0x7C];
    unsigned char n7C;                      // 0x7C
};

void sub_0000000143DF84E0(void*);   // 0x0000000143DF84E0

// 0x0000000143DF85D0
void sub_0000000143DF85D0(Object_143DF85D0* pArg1, unsigned char nArg2)
{
    sub_0000000143DF84E0(pArg1);
    pArg1->n7C = nArg2;
}
