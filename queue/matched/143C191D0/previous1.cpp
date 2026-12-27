// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C191D0;
struct Object_143C191D0
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};

void sub_0000000143C19440(void*);   // 0x0000000143C19440

// 0x0000000143C191D0
void sub_0000000143C191D0(Object_143C191D0* pArg1, int nArg2)
{
    sub_0000000143C19440(pArg1);
    pArg1->n50 = nArg2;
}
