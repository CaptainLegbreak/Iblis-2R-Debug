// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct sub_0000000140FC3E90_Object;
struct sub_0000000140FC3E90_Object
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual bool Slot7();
    virtual bool Slot8();
};

sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90

// 0x0000000140FFC750
int sub_0000000140FFC750()
{
    sub_0000000140FC3E90_Object* pLocal1 = sub_0000000140FC3E90();
    if (pLocal1->Slot7())
        return 2;
    else
    {
        sub_0000000140FC3E90_Object* pLocal2 = sub_0000000140FC3E90();
        if (pLocal2->Slot8())
            return 0;
        else
            return 1;
    }
}
