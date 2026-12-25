// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141080C30;
struct Object_141080C30
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(float);
};

void* sub_000000014109A580(void*);   // 0x000000014109A580
void* sub_000000014109B540(void*);   // 0x000000014109B540

// 0x0000000141080C30
void sub_0000000141080C30(void* pArg1, float fArg2)
{
    void* pLocal1 = pArg1;
    Object_141080C30** pLocal2 = (Object_141080C30**)sub_000000014109A580(pLocal1);
    for (Object_141080C30** pLocal3 = (Object_141080C30**)sub_000000014109B540(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_141080C30* pLocal4 = *pLocal2;
        pLocal4->Slot5(fArg2);
    }
}
