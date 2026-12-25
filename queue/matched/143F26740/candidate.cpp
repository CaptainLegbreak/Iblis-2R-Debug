// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F26740;
struct Object_143F26740_1;
struct Object_143F26740_1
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
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
};
struct Object_143F26740
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
    Object_143F26740_1* p178;               // 0x178
};

void OnClosed(void*);   // 0x00000001415B0680
void sub_0000000143FB4820(void*);   // 0x0000000143FB4820
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F26740
void sub_0000000143F26740(Object_143F26740* pArg1)
{
    OnClosed(pArg1);
    if (pArg1->p170)
        sub_0000000143FB4820(pArg1->p170);
    if (pArg1->p178)
        pArg1->p178->Slot23();
}
