// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143384730;
struct Object_143384730_1;
struct Object_143384730_2;
struct Object_143384730_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143384730_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143384730
{
    Object_143384730_1** p00;               // 0x00
    Object_143384730_2** p08;               // 0x08
};

// 0x0000000143384730
void sub_0000000143384730(Object_143384730* pArg1)
{
    if (*pArg1->p00)
    {
        (*pArg1->p00)->Slot2();
        *pArg1->p00 = nullptr;
    }
    if (*pArg1->p08)
    {
        (*pArg1->p08)->Slot2();
        *pArg1->p08 = nullptr;
    }
}
