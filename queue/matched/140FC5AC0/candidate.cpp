// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC5AC0;
struct Object_140FC5AC0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    char _unk0x08[0x2E8];
    unsigned char n2F0;                     // 0x2F0
};

bool sub_0000000140FC6680(void*);   // 0x0000000140FC6680
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140FC66F0(void*);   // 0x0000000140FC66F0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140FC5AC0
void sub_0000000140FC5AC0(Object_140FC5AC0* pArg1)
{
    if (sub_0000000140FC66F0(pArg1) || sub_0000000140FC6680(pArg1))
    {
        pArg1->n2F0 = 1;
        pArg1->Slot3();
    }
}
