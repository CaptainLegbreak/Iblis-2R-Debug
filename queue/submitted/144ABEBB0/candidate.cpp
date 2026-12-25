// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABEBB0;
struct Object_144ABEBB0_1;
struct Object_144ABEBB0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_144ABEBB0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(void*);
};

void* sub_0000000144AC05B0(void*);   // 0x0000000144AC05B0
void* sub_0000000144AC07D0(void*);   // 0x0000000144AC07D0

// 0x0000000144ABEBB0
void sub_0000000144ABEBB0(Object_144ABEBB0_1* pArg1, void* pArg2)
{
    Object_144ABEBB0** pLocal1 = (Object_144ABEBB0**)sub_0000000144AC05B0(&pArg1->n00);
    for (Object_144ABEBB0** pLocal2 = (Object_144ABEBB0**)sub_0000000144AC07D0(&pArg1->n00); pLocal1 != pLocal2; ++pLocal1)
    {
        (*pLocal1)->Slot5(pArg2);
    }
}
