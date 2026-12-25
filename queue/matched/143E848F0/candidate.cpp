// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E848F0;
struct Object_143E848F0
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};

void sub_0000000143E84410(void*);   // 0x0000000143E84410

// 0x0000000143E848F0
void sub_0000000143E848F0(Object_143E848F0* pArg1, void* pArg2)
{
    sub_0000000143E84410(pArg1);
    pArg1->p88 = pArg2;
}
