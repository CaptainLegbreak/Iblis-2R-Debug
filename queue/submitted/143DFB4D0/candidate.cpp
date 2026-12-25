// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DFB4D0;
struct Object_143DFB4D0
{
    char _unk0x00[0xA0];
    int nA0;                                // 0xA0
};

void sub_0000000143DFB5D0(void*);   // 0x0000000143DFB5D0

// 0x0000000143DFB4D0
void sub_0000000143DFB4D0(Object_143DFB4D0* pArg1, int nArg2)
{
    sub_0000000143DFB5D0(pArg1);
    pArg1->nA0 = nArg2;
}
