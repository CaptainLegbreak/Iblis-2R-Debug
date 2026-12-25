// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C192C0;
struct Object_143C192C0
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};

void sub_0000000143C194C0(void*);   // 0x0000000143C194C0

// 0x0000000143C192C0
void sub_0000000143C192C0(Object_143C192C0* pArg1, int nArg2)
{
    sub_0000000143C194C0(pArg1);
    pArg1->n54 = nArg2;
}
