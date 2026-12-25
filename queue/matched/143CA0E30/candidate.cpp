// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CA0E30;
struct Object_143CA0E30
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void sub_0000000143CA0EF0(void*);   // 0x0000000143CA0EF0

// 0x0000000143CA0E30
void sub_0000000143CA0E30(Object_143CA0E30* pArg1, unsigned char nArg2)
{
    sub_0000000143CA0EF0(pArg1);
    pArg1->n58 = nArg2;
}
