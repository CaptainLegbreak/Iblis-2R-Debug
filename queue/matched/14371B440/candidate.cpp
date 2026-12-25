// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14371B440;
struct Object_14371B440_1;
struct Object_14371BF10_1;
struct Object_14371B440_1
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
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual int Slot14(void*, int);
};
struct Object_14371B440
{
    virtual int Slot0(void*, void*);
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_14371BF10_1
{
    char _unk0x00[0x28];
    Object_14371B440* p28;                  // 0x28
    Object_14371B440_1* p30;                // 0x30
    unsigned char n38;                      // 0x38
};

extern char g_00000001484149E0[];   // 0x00000001484149E0
extern char g_0000000148414DA0[];   // 0x0000000148414DA0
extern char g_0000000148415388[];   // 0x0000000148415388
unsigned char sub_000000014371BF10(Object_14371BF10_1*);   // 0x000000014371BF10
bool sub_000000014371C0C0(void*);   // 0x000000014371C0C0
extern "C" __declspec(dllimport) int CoCreateInstance(void*, int, int, void*, void*);

// 0x000000014371B440
bool sub_000000014371B440(Object_14371BF10_1* pArg1, void* pArg2)
{
    Object_14371B440* pLocal1 = nullptr;
    int nLocal2 = CoCreateInstance(g_00000001484149E0, 0, 1, g_0000000148414DA0, &pLocal1);
    if (!pLocal1)
        return false;
    if (nLocal2 < 0)
    {
        pLocal1->Slot2();
        return false;
    }
    pArg1->p28 = pLocal1;
    nLocal2 = pArg1->p28->Slot0(g_0000000148415388, &pArg1->p30);
    if (pArg1->p30)
        nLocal2 = pArg1->p30->Slot14(&pArg1->n38, 4);
    if (sub_000000014371BF10(pArg1) != 1)
        return false;
    if (sub_000000014371C0C0(pArg1) != true)
        return false;
    return true;
}
