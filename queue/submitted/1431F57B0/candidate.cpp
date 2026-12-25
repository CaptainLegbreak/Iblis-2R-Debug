// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F57B0;
struct Object_1431F57B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};

void* sub_00000001431F08B0(void*);   // 0x00000001431F08B0
// iblis: differs this caller does not show the class behind the pointer
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x00000001431F57B0
void* sub_00000001431F57B0(void* pArg1)
{
    void* pLocal1 = operator new(16);
    Object_1431F57B0* pLocal2 = pLocal1 ? (Object_1431F57B0*)sub_00000001431F08B0(pLocal1) : nullptr;
    pLocal2->Slot5(pArg1);
    return pLocal2;
}
