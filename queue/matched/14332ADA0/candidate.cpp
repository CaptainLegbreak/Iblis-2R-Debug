// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332ADA0;
struct Object_14332ADA0_1;
struct Object_14332ADA0_2;
struct Object_14332ADA0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4(void*);
};
struct Object_14332ADA0_1
{
    Object_14332ADA0_1* p00;                // 0x00
};
struct Object_14332ADA0
{
    Object_14332ADA0_2* p00;                // 0x00
    Object_14332ADA0_1* p08;                // 0x08
};

namespace pmReplayAllocator {
void Reset(void*);   // 0x0000000143341880
// iblis: differs the types here are placeholders, and the code is the same
}

// 0x000000014332ADA0
void sub_000000014332ADA0(Object_14332ADA0* pArg1)
{
    pmReplayAllocator::Reset(pArg1);
    Object_14332ADA0_1* pLocal1;
    while (pLocal1 = pArg1->p08)
    {
        pArg1->p08 = pLocal1->p00;
        pArg1->p00->Slot4(pLocal1);
    }
}
