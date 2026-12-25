// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143FCA160;
struct Object_143FCA160
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual int Slot13();
    char _unk0x08[0x30];
    void* p38;                              // 0x38
};

bool sub_00000001406412E0(void*, int);   // 0x00000001406412E0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001406461D0(void*);   // 0x00000001406461D0
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143F20AA0(void*);   // 0x0000000143F20AA0

// 0x0000000143FCA160
unsigned char sub_0000000143FCA160(Object_143FCA160* pArg1)
{
    if (!pArg1->p38 || Byte(sub_0000000143F20AA0(pArg1)) != Byte(2))
        return 1;
    bool bLocal1;
    if (sub_00000001406461D0(pArg1->p38))
    {
        void* pLocal2 = pArg1->p38;
        int nLocal3 = pArg1->Slot13();
        bLocal1 = sub_00000001406412E0(pLocal2, nLocal3);
    }
    else
        bLocal1 = true;
    return bLocal1;
}
