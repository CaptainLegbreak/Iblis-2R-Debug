// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143360920;
struct Object_143360920_1;
struct Object_143360920_2;
struct Object_143360920_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143360920_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_143360920
{
    char _unk0x00[0x18];
    Object_143360920_1* p18;                // 0x18
};

void sub_000000014336CF60(void*, void*);   // 0x000000014336CF60

// 0x0000000143360920
void sub_0000000143360920(Object_143360920_2* pArg1, Object_143360920* pArg2)
{
    Object_143360920* pLocal1 = pArg2;
    if (pLocal1)
    {
        if (pLocal1->p18)
        {
            pLocal1->p18->Slot2();
            pLocal1->p18 = nullptr;
        }
        sub_000000014336CF60(pArg1->p10, pLocal1);
    }
}
