// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457F10F0;
struct Object_1457F10F0_1;
struct Object_1457F10F0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1457F10F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_1457F10F0_1* p10;                // 0x10
    void* p18;                              // 0x18
};

extern char g_00000001494AC9F0[];   // 0x00000001494AC9F0
extern "C" __declspec(dllimport) void LocalFree(void*);

// 0x00000001457F10F0
void sub_00000001457F10F0(Object_1457F10F0* pArg1)
{
    pArg1->p00 = g_00000001494AC9F0;
    if (pArg1->p10)
        pArg1->p10->Slot2();
    if (pArg1->p18)
        LocalFree(pArg1->p18);
}
