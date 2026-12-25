// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415CE440;
struct Object_1415CE440_1;
struct Object_1415CE440_2;
struct Object_1415F6FC0;
struct Object_1415CE440_2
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
    virtual void Slot14();
    virtual void Slot15();
};
struct Object_1415CE440_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1415CE440* p08;                  // 0x08
    Object_1415CE440_2* p10;                // 0x10
};
struct Object_1415CE440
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
    virtual void Slot14();
};

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_0000000140536DC0();   // 0x0000000140536DC0
void* sub_0000000140739950(void*);   // 0x0000000140739950
void sub_00000001415F6FC0(Object_1415F6FC0*);   // 0x00000001415F6FC0

// 0x00000001415CE440
void sub_00000001415CE440(Object_1415CE440_1* pArg1, Object_1415CE440* pArg2, Object_1415CE440_2* pArg3)
{
    Object_1415CE440* pLocal1 = pArg1->p08;
    Object_1415CE440_2* pLocal2 = pArg1->p10;
    if (pArg1->n00)
    {
        pArg1->p08 = nullptr;
        pArg1->p10 = nullptr;
        if (pArg3 != pLocal2 && pLocal2)
            pLocal2->Slot15();
        if (pArg2 != pLocal1 && pLocal1)
            pLocal1->Slot14();
    }
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    if (pArg1->n00)
    {
        if (pArg3 != pLocal2 && pArg3)
        {
            pArg3->Slot14();
            if (sub_0000000140336790() && !sub_0000000140536DC0())
            {
                Object_1415F6FC0* pLocal3 = (Object_1415F6FC0*)sub_0000000140739950((void*)"TooltipsPanel");
                if (pLocal3)
                    sub_00000001415F6FC0(pLocal3);
            }
        }
        if (pArg2 != pLocal1 && pArg2)
            pArg2->Slot13();
    }
}
