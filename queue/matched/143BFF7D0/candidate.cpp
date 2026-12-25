// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF7D0;
struct Object_143BFF7D0
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
};

void sub_0000000143BFFA90(void*);   // 0x0000000143BFFA90

// 0x0000000143BFF7D0
void sub_0000000143BFF7D0(Object_143BFF7D0* pArg1, int nArg2)
{
    sub_0000000143BFFA90(pArg1);
    pArg1->n34 = nArg2;
}
