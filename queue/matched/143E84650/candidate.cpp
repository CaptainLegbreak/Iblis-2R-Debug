// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E84650;
struct Object_143E84650
{
    char _unk0x00[0x98];
    int n98;                                // 0x98
};

void sub_0000000143E83CD0(void*);   // 0x0000000143E83CD0

// 0x0000000143E84650
void sub_0000000143E84650(Object_143E84650* pArg1, int nArg2)
{
    sub_0000000143E83CD0(pArg1);
    pArg1->n98 = nArg2;
}
