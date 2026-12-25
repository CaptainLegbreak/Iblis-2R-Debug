// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_00000001415F2B80_Object
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
};

void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void sub_00000001415B01F0(sub_00000001415F2B80_Object*);   // 0x00000001415B01F0

// 0x0000000143FFF760
void sub_0000000143FFF760(sub_00000001415F2B80_Object* pArg1)
{
    pArg1->p170 = sub_00000001406994F0(pArg1, (void*)"ElapsedTimeText");
    sub_00000001415B01F0(pArg1);
}
