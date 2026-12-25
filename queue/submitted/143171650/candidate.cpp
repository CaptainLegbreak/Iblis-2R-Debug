// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143171650;
struct Object_143171650_1;
struct Object_143171650_1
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
    virtual void* Slot10();
};
struct Object_143171650
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

bool sub_000000014317B170(void*);   // 0x000000014317B170
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014317E570(void*);   // 0x000000014317E570

// 0x0000000143171650
void* sub_0000000143171650(Object_143171650_1* pArg1)
{
    Object_143171650* pLocal1 = (Object_143171650*)pArg1->Slot10();
    if (pLocal1)
    {
        void* pLocal2 = sub_000000014317E570(&pLocal1->n10);
        if (pLocal2 && sub_000000014317B170(pLocal2))
            return pLocal2;
    }
    return nullptr;
}
