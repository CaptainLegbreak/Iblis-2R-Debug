// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143E16130_Object
{
    char _unk0x00[0x8];
    int nState;                             // 0x08
};

void sub_0000000143E16AA0(sub_0000000143E16130_Object*, void*, void*);   // 0x0000000143E16AA0

// 0x0000000143E16720
void sub_0000000143E16720(sub_0000000143E16130_Object* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143E16AA0(pArg1, pArg2, pArg3);
    pArg1->nState = 2;
}
