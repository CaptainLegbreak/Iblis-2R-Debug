// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C2DF10;
struct Object_143C2DF10
{
    char _unk0x00[0x60];
    int n60;                                // 0x60
};

void sub_0000000143C2D9E0(void*);   // 0x0000000143C2D9E0

// 0x0000000143C2DF10
void sub_0000000143C2DF10(Object_143C2DF10* pArg1, int nArg2)
{
    sub_0000000143C2D9E0(pArg1);
    pArg1->n60 = nArg2;
}
