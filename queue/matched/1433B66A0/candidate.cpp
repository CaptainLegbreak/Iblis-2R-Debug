// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433B66A0;
struct Object_1433B66A0_1;
struct Object_1433B66A0_2;
struct Object_1433B66A0_3;
struct Object_1433B66A0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433B66A0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433B66A0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433B66A0
{
    Object_1433B66A0_1** p00;               // 0x00
    Object_1433B66A0_2** p08;               // 0x08
    Object_1433B66A0_3** p10;               // 0x10
    void** p18;                             // 0x18
};

extern "C" __declspec(dllimport) void FreeLibrary(void*);

// 0x00000001433B66A0
void sub_00000001433B66A0(Object_1433B66A0* pArg1)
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
    if (*pArg1->p10)
    {
        (*pArg1->p10)->Slot2();
        *pArg1->p10 = nullptr;
    }
    if (*pArg1->p18)
        FreeLibrary(*pArg1->p18);
}
