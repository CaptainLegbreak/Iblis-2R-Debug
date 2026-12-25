// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408FF990;
struct Object_1408FF990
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
    virtual void Slot10();
    virtual void* Slot11(int);
};

extern Object_1408FF990* g_0000000149E90898;   // 0x0000000149E90898

// 0x00000001408FF990
void sub_00000001408FF990()
{
    Object_1408FF990* pLocal1 = g_0000000149E90898;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot11(1);
    else
        pLocal2 = nullptr;
    g_0000000149E90898 = nullptr;
}
