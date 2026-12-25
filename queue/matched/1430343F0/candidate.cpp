// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430343F0;
struct Object_1430343F0_1;
struct Object_1430343F0_1
{
    unsigned long long n00;                 // 0x00
    unsigned long long n08;                 // 0x08
    void* _unk0x10[1];
};
struct Object_1430343F0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};

extern Object_1430343F0* g_000000014B0273C8;   // 0x000000014B0273C8
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
float sub_0000000142D86410(float, void*, void*);   // 0x0000000142D86410
void* sub_0000000142D8E1C0(void*);   // 0x0000000142D8E1C0

// 0x00000001430343F0
void sub_00000001430343F0()
{
    if (g_000000014B0273C8)
    {
        sub_000000014294E2A0((void*)"Mesh Heap", nullptr);
        sub_00000001429968F0(1e+01f);
        Object_1430343F0_1 tLocal1;
        sub_0000000142D8E1C0(&tLocal1);
        g_000000014B0273C8->Slot5(&tLocal1);
        sub_000000014294E2A0((void*)"In Use", nullptr);
        sub_0000000142D86410(-1.0f, (void*)"%llu MB", (void*)(tLocal1.n08 / 0x100000));
        sub_000000014294E2A0((void*)"Allocated", nullptr);
        sub_0000000142D86410(-1.0f, (void*)"%llu MB", (void*)(tLocal1.n00 / 0x100000));
        sub_00000001429969A0(1e+01f);
    }
}
