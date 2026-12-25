// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E849B0;
struct Object_143E849B0
{
    char _unk0x00[0x90];
    void* p90;                              // 0x90
};

void sub_0000000143E844D0(void*);   // 0x0000000143E844D0

// 0x0000000143E849B0
void sub_0000000143E849B0(Object_143E849B0* pArg1, void* pArg2)
{
    sub_0000000143E844D0(pArg1);
    pArg1->p90 = pArg2;
}
