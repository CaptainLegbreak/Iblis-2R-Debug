// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140548A60;
struct Object_140548A60_1;
struct Object_140548A60_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_140548A60
{
    Object_140548A60_1* p00;                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
};

void sub_0000000140546E80(void*, int);   // 0x0000000140546E80

// 0x0000000140548A60
void sub_0000000140548A60(Object_140548A60* pArg1)
{
    sub_0000000140546E80(pArg1->p08, pArg1->n10);
    pArg1->p00->Slot4(pArg1->p08);
}
