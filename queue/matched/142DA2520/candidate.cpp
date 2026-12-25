// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA2520;
struct Object_142DA2520_1;
struct Object_142DA2520_2;
struct Object_142DA2520_2
{
    char _unk0x00[0x3FF];
    unsigned char n3FF;                     // 0x3FF
};
struct Object_142DA2520_1
{
    unsigned long long n00;                 // 0x00
    Object_142DA2520_2* p08;                // 0x08
    void* _unk0x10[1];
};
struct Object_142DA2520
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};

extern Object_142DA2520* g_000000014B078800;   // 0x000000014B078800
float sub_000000014294E2A0(void*, void*);   // 0x000000014294E2A0
void sub_00000001429968F0(float);   // 0x00000001429968F0
void sub_00000001429969A0(float);   // 0x00000001429969A0
float sub_0000000142D86410(float, void*, void*);   // 0x0000000142D86410
void* sub_0000000142D8E1C0(void*);   // 0x0000000142D8E1C0

// 0x0000000142DA2520
void sub_0000000142DA2520(void* pArg1)
{
    sub_000000014294E2A0((void*)"Popcorn Heap", nullptr);
    sub_00000001429968F0(1e+01f);
    if (g_000000014B078800)
    {
        Object_142DA2520_1 tLocal1;
        sub_0000000142D8E1C0(&tLocal1);
        g_000000014B078800->Slot5(&tLocal1);
        sub_000000014294E2A0((void*)"In Use", nullptr);
        sub_0000000142D86410(-1.0f, (void*)"%llu KB", (void*)((unsigned long long)(long long)(&tLocal1.p08->n3FF) / 0x400));
        sub_000000014294E2A0((void*)"Allocated", nullptr);
        sub_0000000142D86410(-1.0f, (void*)"%llu KB", (void*)(tLocal1.n00 / 0x400));
    }
    sub_00000001429969A0(1e+01f);
}
