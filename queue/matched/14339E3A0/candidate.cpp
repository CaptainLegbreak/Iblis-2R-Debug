// Asks the object's source (at +0x30) for one value through its seventeenth virtual and returns it.

struct sub_000000014339E3A0_Source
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
    virtual void GetValue(unsigned long long* pValue);
};

struct sub_000000014339E3A0_Object
{
    char _unk0x00[0x30];
    sub_000000014339E3A0_Source* pSource;            // +0x30
};

// 0x000000014339E3A0
unsigned long long sub_000000014339E3A0(sub_000000014339E3A0_Object* pObject)
{
    unsigned long long nValue;
    pObject->pSource->GetValue(&nValue);
    return nValue;
}
