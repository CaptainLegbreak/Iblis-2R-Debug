// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE95C0;
struct Object_143DE95C0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0xC];
    void* p28;                              // 0x28
};

unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000143DE95C0
void sub_0000000143DE95C0(Object_143DE95C0* pArg1, void* pArg2)
{
    pArg1->Slot4(pArg2);
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    pArg1->p28 = pLocal1;
    pArg1->n18 = 1;
}
