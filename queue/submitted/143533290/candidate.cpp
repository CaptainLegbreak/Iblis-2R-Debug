// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143533290;
struct Object_143533290_1;
struct Object_143533290_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_143533290
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    Object_143533290_1* p18;                // 0x18
};

void sub_0000000143532AA0(void*);   // 0x0000000143532AA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143533290
void sub_0000000143533290(Object_143533290* pArg1)
{
    sub_0000000143532AA0(pArg1);
    pArg1->p18->Slot4(pArg1->p00);
    pArg1->p18->Slot4(pArg1->p08);
    pArg1->p18->Slot4(pArg1->p10);
}
