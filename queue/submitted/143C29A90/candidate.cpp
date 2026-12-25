// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C29A90;
struct Object_143C29A90
{
    char _unk0x00[0x1C];
    unsigned char n1C;                      // 0x1C
};

void sub_0000000143C299D0(void*);   // 0x0000000143C299D0

// 0x0000000143C29A90
void SetValue1C(Object_143C29A90* pArg1, unsigned char nArg2)
{
    sub_0000000143C299D0(pArg1);
    pArg1->n1C = nArg2;
}
