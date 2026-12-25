// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E84610;
struct Object_143E84610
{
    char _unk0x00[0x9C];
    int n9C;                                // 0x9C
};

void sub_0000000143E83C90(void*);   // 0x0000000143E83C90

// 0x0000000143E84610
void sub_0000000143E84610(Object_143E84610* pArg1, int nArg2)
{
    sub_0000000143E83C90(pArg1);
    pArg1->n9C = nArg2;
}
