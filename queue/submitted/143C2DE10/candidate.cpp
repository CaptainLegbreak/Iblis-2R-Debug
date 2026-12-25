// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C2DE10;
struct Object_143C2DE10
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
};

void sub_0000000143C2D8E0(void*);   // 0x0000000143C2D8E0

// 0x0000000143C2DE10
void sub_0000000143C2DE10(Object_143C2DE10* pArg1, int nArg2)
{
    sub_0000000143C2D8E0(pArg1);
    pArg1->n4C = nArg2;
}
