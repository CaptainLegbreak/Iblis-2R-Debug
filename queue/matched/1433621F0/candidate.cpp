struct Range_1433621F0
{
    unsigned long long nA;
    unsigned long long nB;
};
struct Target_1433621F0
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
    virtual void Slot9(int nIndex, Range_1433621F0* pRange);
};
struct Holder_1433621F0
{
    char _unk0x00[0x10];
    Target_1433621F0* pTarget;              // 0x10
};

// 0x00000001433621F0
void sub_00000001433621F0(void* pUnused, void* pArg2)
{
    Holder_1433621F0* pHolder = (Holder_1433621F0*)pArg2;
    Range_1433621F0 tRange;
    tRange.nA = 0;
    tRange.nB = 0;
    pHolder->pTarget->Slot9(0, &tRange);
}
