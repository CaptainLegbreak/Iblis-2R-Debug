// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371ACC0_1;
struct Object_14371ACC0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8(int);
    virtual void Slot9();
    virtual void Slot10();
};

extern Object_14371ACC0_1* g_000000014B086100;   // 0x000000014B086100
extern void* g_000000014B086110;   // 0x000000014B086110
void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_00000001436F0730();   // 0x00000001436F0730
// iblis: differs the result is used here
void sub_0000000143B641B6(void*, int, int);   // 0x0000000143B641B6

// 0x000000014371AEE0
void sub_000000014371AEE0()
{
    sub_0000000143B641B6(sub_0000000140340ED0(sub_00000001436F0730()), 0, 16);
    g_000000014B086110 = nullptr;
    g_000000014B086100->Slot10();
    Object_14371ACC0_1* pLocal1 = g_000000014B086100;
    void* pLocal2;
    if (pLocal1)
    {
        pLocal2 = pLocal1->Slot8(1);
        return;
    }
    pLocal2 = nullptr;
}
