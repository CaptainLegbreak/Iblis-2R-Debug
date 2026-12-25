// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BD5690;
struct Object_143BD5690
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
};

void sub_0000000143BD5550(void*);   // 0x0000000143BD5550

// 0x0000000143BD5690
void sub_0000000143BD5690(Object_143BD5690* pArg1, int nArg2)
{
    sub_0000000143BD5550(pArg1);
    pArg1->n80 = nArg2;
}
