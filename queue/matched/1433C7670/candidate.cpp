// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C7670;
struct Object_1433C7670_1;
struct Object_1433C7670_2;
struct Object_1433C7670_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433C7670_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433C7670
{
    Object_1433C7670_1** p00;               // 0x00
    Object_1433C7670_2** p08;               // 0x08
    void** p10;                             // 0x10
};

extern "C" __declspec(dllimport) void FreeLibrary(void*);

// 0x00000001433C7670
void sub_00000001433C7670(Object_1433C7670* pArg1)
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
        FreeLibrary(*pArg1->p10);
}
