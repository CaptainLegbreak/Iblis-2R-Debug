// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14342BAF0;
struct Object_14342BAF0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual char Slot6(int);
};

void sub_000000014342BA80(void*, int);   // 0x000000014342BA80

// 0x000000014342BAF0
void sub_000000014342BAF0(void* pArg1, Object_14342BAF0* pArg2)
{
    if (pArg2)
    {
        for (int nLocal1 = 0; nLocal1 <= 255; ++nLocal1)
        {
            if (pArg2->Slot6(nLocal1))
                sub_000000014342BA80(pArg1, nLocal1);
        }
    }
}
