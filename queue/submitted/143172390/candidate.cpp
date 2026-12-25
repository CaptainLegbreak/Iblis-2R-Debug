// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143172390;
struct Object_143172390
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5(void*);
};

void* sub_0000000142E04750(void*);   // 0x0000000142E04750

// 0x0000000143172390
bool sub_0000000143172390(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143172390* pLocal1 = (Object_143172390*)sub_0000000142E04750(pArg2);
    void* pLocal2 = sub_0000000142E04750(pArg3);
    return pLocal1->Slot5(pLocal2);
}
