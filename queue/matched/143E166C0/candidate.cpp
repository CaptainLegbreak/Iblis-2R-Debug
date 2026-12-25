// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000143E16130_Object
{
    char _unk0x00[0x8];
    int nState;                             // 0x08
};

void sub_0000000143E16A70(void*);   // 0x0000000143E16A70
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E16AA0(sub_0000000143E16130_Object*, void*, void*);   // 0x0000000143E16AA0

// 0x0000000143E166C0
void sub_0000000143E166C0(sub_0000000143E16130_Object* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg2)
        sub_0000000143E16A70(pArg1);
    else
        sub_0000000143E16AA0(pArg1, pArg2, pArg3);
    pArg1->nState = 2;
}
