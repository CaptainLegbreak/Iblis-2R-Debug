// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143FCA610;
struct Object_143FD2430;
struct Object_143FCA610
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(bool);
};
struct Object_143FD2430
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(bool);
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    Object_143FCA610* p30;                  // 0x30
};

bool sub_0000000143F20A80(void*);   // 0x0000000143F20A80
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0
bool sub_0000000143FD2430(Object_143FD2430*);   // 0x0000000143FD2430

// 0x0000000143FCA610
void sub_0000000143FCA610(Object_143FD2430* pArg1, unsigned char nArg2, unsigned char nArg3, void* pArg4)
{
    if (Byte(nArg2) == Byte(pArg1->n28))
        return;
    if (Byte(sub_0000000143F20AA0(pArg1)) == Byte(3))
        return;
    pArg1->n28 = nArg2;
    if (nArg3 && pArg1->p30)
    {
        if (Byte(sub_0000000143F20A80(pArg1->p30)) == Byte(2))
            pArg1->Slot3(sub_0000000143FD2430(pArg1));
        pArg1->p30->Slot4(true);
    }
}
