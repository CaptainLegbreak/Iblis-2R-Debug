// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433AEB00;
struct Object_1433AEB00_1;
struct Object_1433AEB00_1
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
    virtual void Slot9(void*, void*);
};
struct Object_1433AEB00
{
    Object_1433AEB00_1** p00;               // 0x00
    void* p08;                              // 0x08
};

extern "C" __declspec(dllimport) void WaitForSingleObject(void*, int);

// 0x00000001433AEB00
void sub_00000001433AEB00(Object_1433AEB00* pArg1, void* pArg2)
{
    (*pArg1->p00)->Slot9(pArg1->p08, pArg2);
    WaitForSingleObject(pArg2, -1);
}
