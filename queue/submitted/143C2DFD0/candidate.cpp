// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C2DFD0;
struct Object_143C2DFD0
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};

void sub_0000000143C2DAA0(void*);   // 0x0000000143C2DAA0

// 0x0000000143C2DFD0
void sub_0000000143C2DFD0(Object_143C2DFD0* pArg1, int nArg2)
{
    sub_0000000143C2DAA0(pArg1);
    pArg1->n3C = nArg2;
}
