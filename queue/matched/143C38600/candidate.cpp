// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C38600;
struct Object_143C38600
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
};

void sub_0000000143C388C0(void*);   // 0x0000000143C388C0

// 0x0000000143C38600
void sub_0000000143C38600(Object_143C38600* pArg1, int nArg2)
{
    sub_0000000143C388C0(pArg1);
    pArg1->n6C = nArg2;
}
