// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D90F30;
struct Object_142D90F30_1;
struct Object_142D90F30_2;
struct Object_142D90F30_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_142D90F30_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_142D90F30
{
    void*** p00;                            // 0x00
    Object_142D90F30_1** p08;               // 0x08
    void*** p10;                            // 0x10
    void*** p18;                            // 0x18
};

extern Object_142D90F30_2* g_000000014B01CA00;   // 0x000000014B01CA00
void sub_0000000142EC0710(void*, void*);   // 0x0000000142EC0710
void sub_0000000142EC0770(void*, void*);   // 0x0000000142EC0770

// 0x0000000142D90F30
void sub_0000000142D90F30(Object_142D90F30* pArg1)
{
    if (**pArg1->p00)
    {
        void* pLocal1 = &(*pArg1->p08)->n348;
        sub_0000000142EC0770(pLocal1, **pArg1->p00);
        **pArg1->p00 = nullptr;
    }
    if (**pArg1->p10)
    {
        void* pLocal2 = &(*pArg1->p08)->n348;
        sub_0000000142EC0710(pLocal2, **pArg1->p10);
        **pArg1->p10 = nullptr;
    }
    if (**pArg1->p18)
    {
        if (g_000000014B01CA00)
            g_000000014B01CA00->Slot2(**pArg1->p18);
        **pArg1->p18 = nullptr;
    }
}
