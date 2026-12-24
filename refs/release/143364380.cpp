// Starting point from Iblis-2R, Release 0x1409B9730 (another build of the same source): right about what the function does, not about Debug's exact form.
// Settles the object first, then forwards the three values to its inner object's handler.
struct Inner_00000001409B9730
{
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3(); virtual void Slot4();
    virtual void Slot5(); virtual void Slot6(); virtual void Slot7(); virtual void Slot8(); virtual void Slot9();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Handle(int nA, int nB, int nC);
};

struct Object_00000001409B9730
{
    char unk0x00[0x30];
    Inner_00000001409B9730* pInner;   // 0x30
};

void sub_00000001409C5E40(Object_00000001409B9730* pThis);

// 0x0000000143364380
int sub_0000000143364380(Object_00000001409B9730* pThis, int nA, int nB, int nC)
{
    // non-original: a lambda around the body with copies of the first two; it gives the parameters the original's registers
    return [pThis, nA, &nB, &nC]() mutable -> int
    {
        auto& pObject = pThis;
        sub_00000001409C5E40(pObject);
        pObject->pInner->Handle(nA, nB, nC);
        return -1;
    }();
}
