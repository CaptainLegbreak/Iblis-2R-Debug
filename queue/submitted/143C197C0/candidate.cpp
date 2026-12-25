// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C197C0;
struct Object_143C197C0
{
    char _unk0x00[0x29];
    unsigned char n29;                      // 0x29
};

void sub_0000000143C195C0(void*);   // 0x0000000143C195C0

// 0x0000000143C197C0
void sub_0000000143C197C0(Object_143C197C0* pArg1, unsigned char nArg2)
{
    sub_0000000143C195C0(pArg1);
    pArg1->n29 = nArg2;
}
