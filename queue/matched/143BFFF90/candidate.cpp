// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFFF90;
struct Object_143BFFF90
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};

void sub_0000000143BFFC50(void*);   // 0x0000000143BFFC50

// 0x0000000143BFFF90
void sub_0000000143BFFF90(Object_143BFFF90* pArg1, int nArg2)
{
    sub_0000000143BFFC50(pArg1);
    pArg1->n40 = nArg2;
}
