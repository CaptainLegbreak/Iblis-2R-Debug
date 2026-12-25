// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BFF530;
struct Object_143BFF530
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
};

void sub_0000000143BFF890(void*);   // 0x0000000143BFF890

// 0x0000000143BFF530
void sub_0000000143BFF530(Object_143BFF530* pArg1, int nArg2)
{
    sub_0000000143BFF890(pArg1);
    pArg1->n90 = nArg2;
}
