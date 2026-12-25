// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc
{
    char _unk0x00[0x95];
    unsigned char n95;                      // 0x95
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
void* sub_0000000143E907F0(void*, void*);   // 0x0000000143E907F0

// 0x0000000143E85840
void* sub_0000000143E85840(void* pArg1)
{
    D2ClientGlobalsStrc* pLocal1 = sub_00000001403341C0();
    return sub_0000000143E907F0(pArg1, &pLocal1->n95);
}
