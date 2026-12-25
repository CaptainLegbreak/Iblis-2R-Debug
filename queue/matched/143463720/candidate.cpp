// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143463720;
struct Object_143463720
{
    char _unk0x00[0x1A0];
    int n1A0;                               // 0x1A0
};

void sub_00000001434636A0(void*);   // 0x00000001434636A0

// 0x0000000143463720
void sub_0000000143463720(Object_143463720* pArg1, int nArg2)
{
    pArg1->n1A0 = nArg2;
    sub_00000001434636A0(pArg1);
}
